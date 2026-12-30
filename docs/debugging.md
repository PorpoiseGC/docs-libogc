# Debugging

Get messages out of a program, and find the line where it crashed. [Debugging](https://gamecube.guide/handbook/making/debugging/) in the Handbook has more ways.

## Write to Dolphin's log

A program that draws with GX has no place for [text](text.md). Send `printf` to the log of [Dolphin](https://dolphin-emu.org/):

```c
SYS_STDIO_Report(true);
printf("score is %d\n", score);
```

Reference: [`SYS_STDIO_Report`](api/system.md#sys_stdio_report)

In Dolphin, open **View**, **Show Log**, and turn on the type `OSREPORT`.

## Read messages from a console

With a USB Gecko in Slot B, the text on the TV also goes to your computer:

```c
CON_EnableGecko(1, false);
```

Reference: [`CON_EnableGecko`](api/console.md#con_enablegecko)

0 is Slot A and 1 is Slot B. Without an adapter, write to a file on [an SD card](files.md), and close it after each message, so that the text is still there after a crash. With a [network adapter](network.md), send the messages to your computer.

## Read the crash screen

When a program uses a bad address, libogc stops it, and shows a dark red screen with numbers. Write down these:

| Name | What it is |
| --- | --- |
| `PC` | The address of the instruction that failed |
| `LR` | The address after the last call, often the caller |
| `DAR` | The address that the program tried to use. Near 0, a pointer was `NULL` |
| Stack dump | The callers, the last one first |

`program.elf` knows which line belongs to an address. Keep the one from the same build:

```sh
docker run --rm -v "$PWD:/work" -w /work devkitpro/devkitppc:latest /opt/devkitpro/devkitPPC/bin/powerpc-eabi-addr2line -e program.elf -f -i -p -C 0x800035f4 0x800033c4
```

Dolphin shows the crash screen only with **Enable MMU**, in the advanced settings.

## If it fails only on a console

- **The cache.** Look for memory that you share with [the hardware](memory.md#share-memory-with-the-hardware) without a call for the cache.
- **Values that were never set.** Memory in Dolphin starts as zeros. On a console it holds what the program before left there.
- **Speed.** Cards, discs and the network are slower, and controllers are not there in the first frames.
