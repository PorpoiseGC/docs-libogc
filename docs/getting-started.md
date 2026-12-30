# Getting started

libogc is the layer between your program and the console. This page shows how to get it and how to build with it.

## Get it

With [Docker](https://docs.docker.com/get-started/get-docker/), one image has the compiler and libogc:

```sh
docker pull devkitpro/devkitppc:latest
```

Without Docker, follow [devkitPro's instructions](https://devkitpro.org/wiki/Getting_Started) and install the `gamecube-dev` packages. Use `wii-dev` for the Wii.

## Build a program

Make a folder for the program, and put this `Makefile` in it. The Makefile builds every `.c` file in the folder into `program.dol`:

```make
include $(DEVKITPPC)/gamecube_rules

OBJECTS  := $(patsubst %.c,%.o,$(wildcard *.c))
DEPSDIR  := $(CURDIR)
CFLAGS   := -g -O2 -Wall $(MACHDEP) -I$(LIBOGC_INC)
LDFLAGS  := -g $(MACHDEP)
LIBPATHS := -L$(LIBOGC_LIB)
LIBS     := -logc -lm
LD       := $(CC)

.DEFAULT_GOAL := program.dol
program.elf: $(OBJECTS)
```

Save this as `screen.h` in the same folder. `start_screen` turns on the video and lets `printf` write on the TV. The examples in these docs use it:

```c screen.h
#include <gccore.h>
#include <stdio.h>

static void start_screen(void)
{
	VIDEO_Init();
	GXRModeObj *mode = VIDEO_GetPreferredMode(NULL);
	void *screen = MEM_K0_TO_K1(SYS_AllocateFramebuffer(mode));

	VIDEO_ClearFrameBuffer(mode, screen, COLOR_BLACK);
	CON_Init(screen, 20, 20, mode->fbWidth - 40, mode->xfbHeight - 40, mode->fbWidth * VI_DISPLAY_PIX_SZ);

	VIDEO_Configure(mode);
	VIDEO_SetNextFramebuffer(screen);
	VIDEO_SetBlack(false);
	VIDEO_Flush();
	VIDEO_WaitVSync();
}
```

Reference: [`VIDEO_Init`](api/video.md#video_init), [`GXRModeObj`](api/gx_struct.md#gxrmodeobj), [`VIDEO_GetPreferredMode`](api/video.md#video_getpreferredmode), [`MEM_K0_TO_K1`](api/system.md#mem_k0_to_k1), [`SYS_AllocateFramebuffer`](api/system.md#sys_allocateframebuffer), [`VIDEO_ClearFrameBuffer`](api/video.md#video_clearframebuffer), [`COLOR_BLACK`](api/color.md#other-constants), [`CON_Init`](api/console.md#con_init), [`VI_DISPLAY_PIX_SZ`](api/video_types.md#list-of-defines-used-for-the-video-subsystem), [`VIDEO_Configure`](api/video.md#video_configure), [`VIDEO_SetNextFramebuffer`](api/video.md#video_setnextframebuffer), [`VIDEO_SetBlack`](api/video.md#video_setblack), [`VIDEO_Flush`](api/video.md#video_flush), [`VIDEO_WaitVSync`](api/video.md#video_waitvsync)

Save the program itself as `main.c`:

```c hello.c
#include "screen.h"

int main(void)
{
	start_screen();
	PAD_Init();
	printf("\n\n  Hello, GameCube! Press START to leave.\n");

	while (SYS_MainLoop()) {
		VIDEO_WaitVSync();
		PAD_ScanPads();
		if (PAD_ButtonsDown(0) & PAD_BUTTON_START)
			break;
	}
	return 0;
}
```

Reference: [`PAD_Init`](api/pad.md#pad_init), [`SYS_MainLoop`](api/system.md#sys_mainloop), [`VIDEO_WaitVSync`](api/video.md#video_waitvsync), [`PAD_ScanPads`](api/pad.md#pad_scanpads), [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown), [`PAD_BUTTON_START`](api/pad.md#other-constants)

Then build it:

```sh
docker run --rm -v "$PWD:/work" -w /work devkitpro/devkitppc:latest make
```

Open `program.dol` in [Dolphin](https://dolphin-emu.org/), or [start it on your console](https://gamecube.guide/guide/). The TV shows "Hello, GameCube!".

[Your first program](https://gamecube.guide/handbook/making/first-program/) in the Handbook explains the video setup line by line.

## The parts you meet first

| Header | What it does |
| --- | --- |
| [`gccore.h`](api/gccore.md) | Includes most of the others |
| [`ogc/video.h`](api/video.md) | Shows frames on the TV |
| [`ogc/pad.h`](api/pad.md) | Reads the controllers |
| [`ogc/gx.h`](api/gx.md) | Draws with the graphics chip |
| [`asndlib.h`](api/asndlib.md) | Plays sounds |
| [`ogc/card.h`](api/card.md) | Saves on a memory card |
| [`ogc/lwp.h`](api/lwp.md) | Runs threads |
| [`network.h`](api/network.md) | Uses the network |

## Next

- [The main loop](main-loop.md), [Drawing](drawing.md) and [Controllers](controllers.md) are what most games need first.
- [A ball that moves](sample-ball.md) is a whole program to copy.
- [Troubleshooting](troubleshooting.md) helps when something does not build or run.
- [How a game is put together](https://gamecube.guide/handbook/making/structure/) in the Handbook explains how to organize a larger program.
