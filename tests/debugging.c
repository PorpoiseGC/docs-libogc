// A test program with the examples of docs/debugging.md. tools/test_samples.py checks that each example there is in a program like this one.
#include "screen.h"

int main(void)
{
	int score = 7;

	SYS_STDIO_Report(true);
	printf("score is %d\n", score);

	start_screen();
	CON_EnableGecko(1, false);
	printf("\n\n  The score is %d\n", score);

	while (SYS_MainLoop())
		VIDEO_WaitVSync();
	return 0;
}
