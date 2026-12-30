// Shows when the data of a disc read arrives, with and without libogc's isInserted before it. Not an example.
#include "screen.h"
#include <string.h>

static u8 right[2048] ATTRIBUTE_ALIGN(32), data[2048] ATTRIBUTE_ALIGN(32);

static bool same(void) { DCInvalidateRange(data, 2048); return !memcmp(data, right, 2048); }

static void read_after(bool ask, const char *name)
{
	memset(data, 0xEE, 2048);
	DCFlushRange(data, 2048);
	if (ask)
		__io_gcdvd.isInserted();
	bool ok = __io_gcdvd.readSectors(16, 1, data), now = same();
	VIDEO_WaitVSync();
	VIDEO_WaitVSync();
	printf("  %s: ok %d, the data is there %d, a frame later %d\n", name, ok, now, same());
}

int main(void)
{
	dvdcmdblk command;

	start_screen();
	printf("\n");
	DVD_Init();
	DVD_Mount();
	DVD_ReadPrio(&command, right, 2048, 16 * 2048, 2);
	read_after(false, "not asked");
	read_after(true, "asked");
	while (SYS_MainLoop()) VIDEO_WaitVSync();
	return 0;
}
