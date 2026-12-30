# Discs

Read files and raw data from the disc drive. The [disc reference](api/dvd.md) lists every function.

A program that starts from an SD card can put its data there too, and [Files on an SD card](files.md) is then simpler. Most consoles need a modification to read discs that you burn yourself.

Call [`DVD_Init`](api/dvd.md#dvd_init) once before you use the drive.

## Read files

A disc that you make on a computer has the ISO 9660 file system. Add [`#include <iso9660.h>`](api/iso9660.md) and `#include <string.h>`, and put `-liso9660` before `-logc` in the Makefile.

libogc's own functions for the drive, in `__io_gcdvd`, have two faults: a read can return the data of the read before it, and [`ISO9660_Mount`](api/iso9660.md#iso9660_mount) can hang. These two functions avoid both:

```c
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
```

Reference: [`ATTRIBUTE_ALIGN`](api/machine-processor.md#attribute_align), [`sec_t`](api/disc_io.md#sec_t), [`DVD_ReadPrio`](api/dvd.md#dvd_readprio)

Use them in place of libogc's, and give the drive a name:

```c
static DISC_INTERFACE drive; // libogc uses it until you unmount the disc
drive = __io_gcdvd;
drive.isInserted = disc_is_in;
drive.readSectors = read_sectors;

if (!ISO9660_Mount("dvd", &drive))
	printf("  The disc has no files that we can read\n");
else
	printf("  The disc is called %s\n", ISO9660_GetVolumeLabel("dvd"));
```

Reference: [`DISC_INTERFACE`](api/disc_io.md#disc_interface), [`ISO9660_Mount`](api/iso9660.md#iso9660_mount), [`ISO9660_GetVolumeLabel`](api/iso9660.md#iso9660_getvolumelabel)

[`ISO9660_Mount`](api/iso9660.md#iso9660_mount) waits until there is a disc, so ask the player for one first. The name of the disc is empty if the disc also has long file names (Joliet), as most discs from a computer do.

Then use the functions of standard C:

```c
FILE *file = fopen("dvd:/hello.txt", "rb");
```

You can only read. Call [`ISO9660_Unmount`](api/iso9660.md#iso9660_unmount) before the player changes the disc.

The discs of GameCube games have another file system, and [`ISO9660_Mount`](api/iso9660.md#iso9660_mount) returns `false` for them.

## Read raw data

[`DVD_Mount`](api/dvd.md#dvd_mount) waits until there is a disc. [`DVD_ReadPrio`](api/dvd.md#dvd_readprio) then reads from any position:

```c
if (DVD_Mount() < 0)
	printf("  The drive gives an error\n");
else if (DVD_ReadPrio(&command, sector, sizeof sector, 0, 2) < 0)
	printf("  The disc cannot be read\n");
else
	printf("  The game code is %.6s\n", (char *)sector);
```

Reference: [`DVD_Mount`](api/dvd.md#dvd_mount), [`DVD_ReadPrio`](api/dvd.md#dvd_readprio)

The numbers after `sector` are the length, the position on the disc in bytes, and the priority from 0 to 3. The hardware writes into the memory directly:

```c
static u8 sector[2048] ATTRIBUTE_ALIGN(32);
```

Reference: [`ATTRIBUTE_ALIGN`](api/machine-processor.md#attribute_align)

Align the memory to 32 bytes, and use a length that is a multiple of 32. The position must be a multiple of 4.

## Keep the game running

The drive needs time to find a place on the disc, so read large pieces and few places. [`DVD_ReadAbsAsyncPrio`](api/dvd.md#dvd_readabsasyncprio) returns at once, and calls a function of yours when the data is there. That function is [an interrupt callback](threads.md#work-in-an-interrupt-callback).
