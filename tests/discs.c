// A test program with the examples of docs/discs.md. tools/test_samples.py checks that each example there is in a program like this one.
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

int main(void)
{
	start_screen();
	printf("\n\n");
	DVD_Init();

	static DISC_INTERFACE drive; // libogc uses it until you unmount the disc
	drive = __io_gcdvd;
	drive.isInserted = disc_is_in;
	drive.readSectors = read_sectors;

	if (!ISO9660_Mount("dvd", &drive))
		printf("  The disc has no files that we can read\n");
	else
		printf("  The disc is called %s\n", ISO9660_GetVolumeLabel("dvd"));

	FILE *file = fopen("dvd:/hello.txt", "rb");
	if (file) {
		char line[80];
		if (fgets(line, sizeof line, file))
			printf("  %s\n", line);
		fclose(file);
	}
	ISO9660_Unmount("dvd");

	while (SYS_MainLoop())
		VIDEO_WaitVSync();
	return 0;
}
