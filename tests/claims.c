// Checks what the pages in docs/ say about the library. Not an example.
#include "screen.h"
#include <errno.h>
#include <malloc.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include <ogc/cond.h>
#include <ogc/lwp_watchdog.h>
#include <tuxedo/thread.h>
#define WORK_SIZE CARD_WORKAREA_SIZE

static u8 work[WORK_SIZE] ATTRIBUTE_ALIGN(32), sector[8192] ATTRIBUTE_ALIGN(32);
static void cards(void)
{
	s32 mb, size; card_file file;
	CARD_Init("DEMO", "00");
	while (CARD_ProbeEx(CARD_SLOTA, &mb, &size) == CARD_ERROR_BUSY) VIDEO_WaitVSync();
	CARD_Mount(CARD_SLOTA, work, NULL); CARD_Unmount(CARD_SLOTA);
	printf("  second mount call %s\n", CARD_Mount(CARD_SLOTA, work, NULL) == 0 ? "works" : "fails");
	CARD_Create(CARD_SLOTA, "claims", size, &file);
	printf("  write of 100 bytes: %d\n", (int)CARD_Write(&file, sector, 100, 0));
	printf("  read of 100 bytes: %d\n", (int)CARD_Read(&file, sector, 100, 0));
	printf("  name of 33: %d\n", (int)CARD_Create(CARD_SLOTA, "123456789012345678901234567890123", size, &file));
	CARD_Unmount(CARD_SLOTA);
}

static void timed(void)
{
	cond_t cond; mutex_t mutex; struct timespec limit = { 0, 200 * 1000 * 1000 };
	LWP_CondInit(&cond); LWP_MutexInit(&mutex, false); LWP_MutexLock(mutex);
	u64 start = gettime(); s32 result = LWP_CondTimedWait(cond, mutex, &limit); int ms = ticks_to_millisecs(gettime() - start);
	LWP_MutexUnlock(mutex);
	printf("  timed wait: %s after %d ms\n", result == ETIMEDOUT ? "ETIMEDOUT" : "other", ms / 10 * 10);
}

static mutex_t held; static volatile bool unlocked;
static void *unlocker(void *unused) { LWP_MutexUnlock(held); unlocked = true; return NULL; }

static void *sleeper(void *queue) { LWP_ThreadSleep(*(lwpq_t *)queue); return NULL; }
static void many(void)
{
	lwp_t threads[60]; int n = 0; lwpq_t queue; LWP_InitQueue(&queue);
	while (n < 60 && LWP_CreateThread(&threads[n], sleeper, &queue, NULL, 0, 50) == 0) n++;
	usleep(50 * 1000); printf("  threads %d\n", n + 1);
	LWP_ThreadBroadcast(queue); for (int i = 0; i < n; i++) LWP_JoinThread(threads[i], NULL);
}

int main(void)
{
	start_screen();
	printf("\n  main priority %d\n", KTHR_MIN_PRIO - KThreadGetSelf()->prio);

	sem_t sem; LWP_SemInit(&sem, 0, 1); LWP_SemPost(sem);
	printf("  semaphore over its limit: %s\n", LWP_SemPost(sem) != 0 ? "error" : "accepted");

	mqbox_t queue; MQ_Init(&queue, 1); MQ_Send(queue, (mqmsg_t)1, MQ_MSG_BLOCK);
	printf("  full queue: %s\n", MQ_Send(queue, (mqmsg_t)2, MQ_MSG_BLOCK) ? "sent" : "not sent");
	many(); timed(); cards();

	lwp_t thread; LWP_MutexInit(&held, false); LWP_MutexLock(held);
	printf("  wrong thread unlocks: ");
	LWP_CreateThread(&thread, unlocker, NULL, NULL, 0, 50);
	usleep(300 * 1000);
	printf("%s\n", unlocked ? "it works" : "that thread hangs");
	while (SYS_MainLoop()) VIDEO_WaitVSync();
	return 0;
}
