# Files on an SD card

Open, save and list files on an SD card with the functions of standard C. For saves on a memory card, see [Saving](saving.md).

The file system is in [libfat](https://github.com/devkitPro/libfat), a separate library. Install the package `libfat-ogc`, add `#include <fat.h>`, and put the library before `-logc` in the Makefile:

```make
LIBS     := -lfat -logc -lm
```

## Find the card

Call `fatInitDefault` once. It looks in every place where a card can be, so it can take a moment:

```c
if (!fatInitDefault()) {
	printf("  There is no SD card\n");
```

Each place has a name, which starts the path of a file:

| Name | The card is in |
| --- | --- |
| `sd:/` | An adapter in Serial Port 2, such as SD2SP2 |
| `carda:/` | An SD adapter in memory card Slot A |
| `cardb:/` | An SD adapter in memory card Slot B |

## Find files beside the program

When [Swiss](https://github.com/emukidid/swiss-gc) starts the program from an SD card, `fatInitDefault` makes the folder of the program the working folder. A path without a device name then starts there:

```c
FILE *level = fopen("data/level1.txt", "r");
```

For `sd:/homebrew/boot.dol`, this opens `sd:/homebrew/data/level1.txt`.

## Load a file

This loads a whole file into memory. Free the memory with `free` when you are done:

```c
static void *load_file(const char *path, size_t *size)
{
	FILE *file = fopen(path, "rb");
	if (!file)
		return NULL;

	fseek(file, 0, SEEK_END);
	*size = ftell(file);
	rewind(file);

	void *data = memalign(32, *size);
	if (data && fread(data, 1, *size, file) != *size) {
		free(data);
		data = NULL;
	}
	fclose(file);
	return data;
}
```

`memalign` aligns the data to 32 bytes, so you can give it to the [graphics](drawing.md) and [sound](sound.md) hardware.

Numbers in files from a computer usually have the other byte order. Turn them around with `__builtin_bswap32` or `__builtin_bswap16`.

## Save a file

`fclose` writes the last part, so it can fail too:

```c
static bool save_file(const char *path, const void *data, size_t size)
{
	FILE *file = fopen(path, "wb");
	if (!file)
		return false;
	bool written = fwrite(data, 1, size, file) == size;
	return fclose(file) == 0 && written;
}
```

When it fails, `strerror(errno)` says why:

```c
if (!save_file("sd:/hello.txt", "Hello", 5))
	printf("  Not saved: %s\n", strerror(errno));
```

Close a file as soon as it is written. If the player switches the console off before that, the file can be ruined.

## List a folder

This prints the name of each file, and puts `/` after a folder:

```c
static void list_folder(const char *path)
{
	DIR *folder = opendir(path);
	if (!folder)
		return;
	struct dirent *entry;
	while ((entry = readdir(folder)))
		printf("  %s%s\n", entry->d_name, entry->d_type == DT_DIR ? "/" : "");
	closedir(folder);
}
```

## Keep the game running

A file function returns only when the card is done. Load large files in [a thread](threads.md), or while a loading screen shows.

## Use one place only

`fatMountSimple("sd", &__io_gcsd2)` looks only in Serial Port 2, and is faster than `fatInitDefault`. Use `__io_gcsda` or `__io_gcsdb` for the slots. They are in [`sdcard/gcsd.h`](api/sdcard-gcsd.md).

A memory card and an SD adapter fit in the same slot. [Unmount the memory card](saving.md#open-the-card) before you look for an SD card there.
