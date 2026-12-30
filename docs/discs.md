# Discs

Read files and raw data from the disc drive. The [disc reference](api/dvd.md) lists every function.

A program that starts from an SD card can put its data there too, and [Files on an SD card](files.md) is then simpler. Most consoles need a modification to read discs that you burn yourself.

Call [`DVD_Init`](api/dvd.md#dvd_init) once before you use the drive.

## Read files

A disc that you make on a computer has the ISO 9660 file system. Add [`#include <iso9660.h>`](api/iso9660.md), put `-liso9660` before `-logc` in the Makefile, and give the drive a name:

```c
if (!ISO9660_Mount("dvd", &__io_gcdvd))
	printf("  The disc has no files that we can read\n");
else
	printf("  The disc is called %s\n", ISO9660_GetVolumeLabel("dvd"));
```

Reference: [`ISO9660_Mount`](api/iso9660.md#iso9660_mount), [`ISO9660_GetVolumeLabel`](api/iso9660.md#iso9660_getvolumelabel)

Then use the functions of standard C:

```c
FILE *file = fopen("dvd:/hello.txt", "rb");
```

You can only read. Call [`ISO9660_Unmount`](api/iso9660.md#iso9660_unmount) before the player changes the disc.

The discs of GameCube games have another file system, and [`ISO9660_Mount`](api/iso9660.md#iso9660_mount) returns `false` for them.

## Read raw data

[`DVD_Mount`](api/dvd.md#dvd_mount) waits for the disc. [`DVD_ReadPrio`](api/dvd.md#dvd_readprio) then reads from any position:

```c
if (DVD_Mount() < 0)
	printf("  There is no disc\n");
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
