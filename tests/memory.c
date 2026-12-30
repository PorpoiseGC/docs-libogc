// A test program with the examples of docs/memory.md. tools/test_samples.py checks that each example there is in a program like this one.
#include "screen.h"
#include <malloc.h>
#include <string.h>

#define SIZE 4096

static u8 table[SIZE] ATTRIBUTE_ALIGN(32);

int main(void)
{
	start_screen();
	printf("\n\n");

	u8 *buffer = memalign(32, SIZE);
	if (!buffer) {
		printf("  There is not enough memory\n");
		return 1;
	}
	memset(table, 42, SIZE);

	AR_Init(NULL, 0);
	u32 address = AR_GetBaseAddress();
	printf("  The sound memory has %u bytes\n", (unsigned)AR_GetSize());

	DCFlushRange(table, SIZE);
	AR_StartDMA(AR_MRAMTOARAM, (u32)table, address, SIZE);
	while (AR_GetDMAStatus())
		;

	DCInvalidateRange(buffer, SIZE);
	AR_StartDMA(AR_ARAMTOMRAM, (u32)buffer, address, SIZE);
	while (AR_GetDMAStatus())
		;
	printf("  The copy is %s\n", memcmp(table, buffer, SIZE) ? "wrong" : "right");
	free(buffer);

	while (SYS_MainLoop())
		VIDEO_WaitVSync();
	return 0;
}
