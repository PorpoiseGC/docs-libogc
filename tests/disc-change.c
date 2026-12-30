// For a real console: reads hello.txt, waits while a person changes the disc, and reads it again. Not an example.
// Dolphin cannot do the second half, so its test stops at the question.
#include "screen.h"
#include <iso9660.h>
#include <string.h>

// libogc's own functions for the drive return before the data is there, and need aligned memory.
static u8 sectors[16][2048] ATTRIBUTE_ALIGN(32);

static bool disc_is_in(void) { return true; }

static bool read_sectors(sec_t first, sec_t count, void *to)
{
	dvdcmdblk command;

	for (sec_t done = 0; done < count; done += 16) {
		int now = count - done < 16 ? count - done : 16;
		if (DVD_ReadPrio(&command, sectors, now * 2048, (s64)(first + done) * 2048, 2) < 0)
			return false;
		memcpy((u8 *)to + done * 2048, sectors, now * 2048);
	}
	return true;
}

static void read_disc(void)
{
	char line[80] = "";

	printf("  Mounting...\n");
	static DISC_INTERFACE drive;
	drive = __io_gcdvd;
	drive.isInserted = disc_is_in;
	drive.readSectors = read_sectors;
	bool mounted = ISO9660_Mount("dvd", &drive);
	FILE *file = mounted ? fopen("dvd:/hello.txt", "rb") : NULL;
	if (file) {
		if (!fgets(line, sizeof line, file))
			line[0] = 0;
		fclose(file);
	}
	printf("  mounted %d, file %d: %s\n", mounted, file != NULL, line);
	if (mounted)
		ISO9660_Unmount("dvd");
}

int main(void)
{
	start_screen();
	PAD_Init();
	DVD_Init();
	printf("\n\n");

	for (int disc = 1; ; disc++) {
		printf("  Disc %d\n", disc);
		read_disc();
		printf("  Change the disc, close the lid, and press A. START leaves.\n");
		for (;;) {
			if (!SYS_MainLoop())
				return 0;
			VIDEO_WaitVSync();
			PAD_ScanPads();
			u32 pressed = PAD_ButtonsDown(0);
			if (pressed & PAD_BUTTON_START)
				return 0;
			if (pressed & PAD_BUTTON_A)
				break;
		}
	}
}
