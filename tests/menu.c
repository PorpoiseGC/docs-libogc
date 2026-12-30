// A test program with the examples of docs/controllers.md. tools/test_samples.py checks that each example there is in a program like this one.
#include "screen.h"

#define PUSHED 64 // half way

// The D-pad and the stick together: -1 for up, 1 for down, 0 for neither.
static int direction(void)
{
	u32 held = PAD_ButtonsHeld(0);
	int stick = PAD_StickY(0);

	if ((held & PAD_BUTTON_UP) || stick > PUSHED)
		return -1;
	if ((held & PAD_BUTTON_DOWN) || stick < -PUSHED)
		return 1;
	return 0;
}

int main(void)
{
	const char *items[] = { "New game", "Continue", "Options" };
	int row = 0, before = 0;

	start_screen();
	PAD_Init();

	while (SYS_MainLoop()) {
		VIDEO_WaitVSync();
		PAD_ScanPads();
		if (PAD_ButtonsDown(0) & PAD_BUTTON_START)
			break;

		int now = direction();
		if (now != before && row + now >= 0 && row + now < 3)
			row += now;
		before = now;

		printf("\x1b[2;0H");
		for (int i = 0; i < 3; i++)
			printf("  %c %s\n", i == row ? '>' : ' ', items[i]);
	}
	return 0;
}
