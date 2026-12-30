# Troubleshooting

Find what you see in the first column.

## Build

| Message | What to do |
| --- | --- |
| `gamecube_rules: No such file or directory` | Run `make` in the container, as in [Getting started](getting-started.md#build-a-program). Without Docker, check that `DEVKITPPC` is set |
| `missing separator` | Start the lines below a target in the Makefile with a tab, not with spaces |
| `undefined reference to 'net_gethostbyname'` | It is only for the Wii. [Use an address](network.md#connect-to-a-computer) in place of a name |
| `undefined reference to 'ASND_Init'`, or another function | Add the library to `LIBS`, before `-logc`. [The libraries](#libraries-to-link) lists them |
| `fat.h: No such file or directory` | Install the package `libfat-ogc` |
| `too few arguments to function 'if_config'` | The code is for libogc2 or an old libogc. Add the number of tries, as in [Network](network.md#get-an-address) |

## Libraries to link

Put each one before `-logc`:

| You use | Add to `LIBS` |
| --- | --- |
| [`asndlib.h`](api/asndlib.md) | `-lasnd` |
| [`aesndlib.h`](api/aesndlib.md) | `-laesnd` |
| [`gcmodplay.h`](api/gcmodplay.md) | `-lmodplay -laesnd` |
| [`mp3player.h`](api/mp3player.md) | `-lmad -lasnd` |
| [`network.h`](api/network.md) | `-lbba` |
| [`iso9660.h`](api/iso9660.md) | `-liso9660` |
| `fat.h` | `-lfat` |

## Run

| What you see | What to do |
| --- | --- |
| A black screen | Go through [the list in Drawing](drawing.md#if-the-screen-stays-black) |
| A green band or green screen | Clear the framebuffer with [`VIDEO_ClearFrameBuffer`](api/video.md#video_clearframebuffer). Memory full of zeros is green |
| The text does not show | Give [`CON_Init`](api/console.md#con_init) the address from [`MEM_K0_TO_K1`](api/system.md#mem_k0_to_k1). Otherwise the text can stay in the cache |
| A dark red screen with numbers | [Read the crash screen](debugging.md#read-the-crash-screen) |
| The program freezes in [`GX_DrawDone`](api/gx.md#gx_drawdone) | Send [exactly what you described](drawing.md#draw-a-rectangle) for each vertex |
| No sound | Call `ASND_Pause(0)` after [`ASND_Init`](api/asndlib.md#asnd_init) |
| Noise in place of a sound | Check the byte order, and whether the samples are [mono or stereo](sound.md#play-a-sound) |
| A press is lost, or counts twice | See [Controllers](controllers.md#if-a-press-gets-lost) |
| The SD card is not found | Unmount [the memory card](saving.md#open-the-card) in that slot first, and format the card as FAT32 |
| It works in Dolphin and not on a console | See [If it fails only on a console](debugging.md#if-it-fails-only-on-a-console) |
