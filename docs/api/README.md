<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/tree/HEAD/gc . Do not edit: change the headers, or written/. -->

# libogc API reference

Every public header of libogc v3.2.1, except lwIP's. It is made from the comments in the headers.

The last column shows how many functions have a description. The others are listed with their signature.

## Graphics and video

| Header | What it is for | Described |
| --- | --- | --- |
| [`ogc/gx.h`](gx.md) | GX subsystem. | 207 of 248 |
| [`ogc/gx_struct.h`](gx_struct.md) | support header |  |
| [`ogc/gu.h`](gu.md) | GU/Matrix subsystem. The GU/Matrix subsystem is used for many matrix- , vector- and quaternion-related operations. The matrix functions are coupled tightly with GX (GX will take [`Mtx`](gu.md#mtx) for many of its own matrix-related functions, for example). This library supports 3x3, 3x4, 4x3 and 4x4 matrices. This library has functions for manipulating vectors as well; some of its functions are for transforming matrices using vectors. It also includes functions for using and converting between quaternions. Although quaternions are not used natively in libogc, they work well with rotation functions as they aren't susceptible to "gimbal lock". You can use the appropriate functions to freely convert between quaternions and matrices. > [!NOTE] > Many of the functions come in two flavors: C and "paired single". Both perform the same exact operations, but with a key difference: the C versions are written in pure C and are slightly more accurate, while the PS versions are hand-written assembly routines utilizing the Gekko's "paired-single" extension, which is much faster for almost every operation but slightly less accurate. When building for the GameCube or Wii (which is probably always), the library is configured to automatically use the paired-single tuned versions, as the speed difference is worth the accuracy hit. If you want to use the C routine and take the performance hit instead, prefix the function with "c\_". You are not limited to using only one or the other collection; you can use both in your code if you wish. > [!WARNING] > Some functions (notably [`guFrustum()`](gu.md#gufrustum) and related) take a 4x4 matrix, while the rest work only on 4x3 matrices. Make sure you are passing the correct matrix type to each function, as passing the wrong one can create subtle bugs. | 7 of 83 |
| [`ogc/video.h`](video.md) | VIDEO subsystem. | 15 of 19 |
| [`ogc/video_types.h`](video_types.md) | support header | 1 of 2 |
| [`ogc/color.h`](color.md) |  |  |
| [`ogc/texconv.h`](texconv.md) | GX texture helper functions. | 0 of 1 |
| [`ogc/tpl.h`](tpl.md) |  | 0 of 6 |

## Controllers and serial ports

| Header | Described |
| --- | --- |
| [`ogc/pad.h`](pad.md) | 0 of 19 |
| [`ogc/si.h`](si.md) | 0 of 23 |

## Sound

| Header | What it is for | Described |
| --- | --- | --- |
| [`ogc/audio.h`](audio.md) | AUDIO subsystem. | 22 of 22 |
| [`ogc/dsp.h`](dsp.md) | DSP subsystem. | 9 of 15 |
| [`asndlib.h`](asndlib.md) | ASND library. | 26 of 27 |
| [`aesndlib.h`](aesndlib.md) |  | 0 of 22 |
| [`mp3player.h`](mp3player.md) |  | 0 of 6 |
| [`gcmodplay.h`](gcmodplay.md) |  | 0 of 11 |
| [`mad.h`](mad.md) |  | 0 of 65 |
| [`samplerate.h`](samplerate.md) |  | 0 of 16 |

## Discs, cards and storage

| Header | What it is for | Described |
| --- | --- | --- |
| [`ogc/dvd.h`](dvd.md) | DVD subsystem. | 6 of 29 |
| [`ogc/card.h`](card.md) | Memory card subsystem. | 41 of 49 |
| [`ogc/exi.h`](exi.md) | EXI subsystem. | 19 of 19 |
| [`ogc/disc_io.h`](disc_io.md) |  |  |
| [`ogc/aram.h`](aram.md) | ARAM subsystem. | 14 of 14 |
| [`ogc/arqueue.h`](arqueue.md) |  | 2 of 9 |
| [`ogc/arqmgr.h`](arqmgr.md) | ARAM queue management subsystem. | 5 of 6 |
| [`sdcard/gcsd.h`](sdcard-gcsd.md) |  |  |
| [`sdcard/card_cmn.h`](sdcard-card_cmn.md) |  |  |
| [`sdcard/card_io.h`](sdcard-card_io.md) |  | 0 of 17 |
| [`iso9660.h`](iso9660.md) |  | 0 of 3 |
| [`ogc/usbgecko.h`](usbgecko.md) |  | 0 of 13 |

## Network

| Header | Described |
| --- | --- |
| [`network.h`](network.md) | 0 of 41 |
| [`smb.h`](smb.md) | 1 of 21 |

## Threads and time

| Header | What it is for | Described |
| --- | --- | --- |
| [`ogc/lwp.h`](lwp.md) | Thread subsystem I. | 14 of 14 |
| [`ogc/mutex.h`](mutex.md) | Thread subsystem III. | 5 of 5 |
| [`ogc/cond.h`](cond.md) | Thread subsystem V. | 6 of 6 |
| [`ogc/semaphore.h`](semaphore.md) | Thread subsystem IV. | 5 of 5 |
| [`ogc/message.h`](message.md) | Thread subsystem II. | 5 of 5 |
| [`ogc/lwp_watchdog.h`](lwp_watchdog.md) |  | 0 of 21 |

## System

| Header | What it is for | Described |
| --- | --- | --- |
| [`gccore.h`](gccore.md) | Core header which includes all subsequent subsystem headers. | 0 of 3 |
| [`ogcsys.h`](ogcsys.md) |  |  |
| [`gctypes.h`](gctypes.md) | Data type definitions. |  |
| [`gcbool.h`](gcbool.md) |  |  |
| [`gcutil.h`](gcutil.md) |  | 0 of 3 |
| [`ogc/system.h`](system.md) | OS functions and initialization. | 18 of 67 |
| [`ogc/cache.h`](cache.md) | Cache subsystem. | 21 of 35 |
| [`ogc/irq.h`](irq.md) | Interrupt subsystem. | 5 of 7 |
| [`ogc/cast.h`](cast.md) |  | 0 of 24 |
| [`ogc/machine/processor.h`](machine-processor.md) |  | 0 of 51 |
| [`ogc/machine/asm.h`](machine-asm.md) |  |  |
| [`debug.h`](debug.md) |  | 2 of 2 |
| [`sys/mkdev.h`](sys-mkdev.md) |  | 0 of 3 |
| [`ogc/console.h`](console.md) | ogc stdio support. Provides stdio integration for printing to the framebuffer as well as debug print functionality provided by stderr. | 12 of 13 |

## Tuxedo, the thread system

| Header | Described |
| --- | --- |
| [`tuxedo/thread.h`](tuxedo-thread.md) | 0 of 18 |
| [`tuxedo/sync.h`](tuxedo-sync.md) | 0 of 14 |
| [`tuxedo/mailbox.h`](tuxedo-mailbox.md) | 0 of 4 |
| [`tuxedo/tick.h`](tuxedo-tick.md) | 0 of 2 |
| [`tuxedo/interrupt.h`](tuxedo-interrupt.md) | 0 of 6 |
| [`tuxedo/mm.h`](tuxedo-mm.md) | 0 of 2 |
| [`tuxedo/mm_env.h`](tuxedo-mm_env.md) |  |
| [`tuxedo/env.h`](tuxedo-env.md) |  |
| [`tuxedo/types.h`](tuxedo-types.md) | 3 of 3 |
| [`tuxedo/ppc/bit.h`](tuxedo-ppc-bit.md) | 0 of 1 |
| [`tuxedo/ppc/cache.h`](tuxedo-ppc-cache.md) | 0 of 8 |
| [`tuxedo/ppc/clock.h`](tuxedo-ppc-clock.md) | 0 of 11 |
| [`tuxedo/ppc/context.h`](tuxedo-ppc-context.md) |  |
| [`tuxedo/ppc/exception.h`](tuxedo-ppc-exception.md) | 0 of 4 |
| [`tuxedo/ppc/intrinsics.h`](tuxedo-ppc-intrinsics.md) | 0 of 29 |
| [`tuxedo/ppc/spr.h`](tuxedo-ppc-spr.md) | 0 of 2 |

## Wii

| Header | Described |
| --- | --- |
| [`ogc/ipc.h`](ipc.md) | 0 of 26 |
| [`ogc/ios.h`](ios.md) | 0 of 10 |
| [`ogc/es.h`](es.md) | 0 of 73 |
| [`ogc/isfs.h`](isfs.md) | 0 of 34 |
| [`ogc/stm.h`](stm.md) | 0 of 7 |
| [`ogc/conf.h`](conf.md) | 0 of 31 |
| [`ogc/usb.h`](usb.md) | 0 of 38 |
| [`ogc/usbstorage.h`](usbstorage.md) | 0 of 14 |
| [`ogc/usbmouse.h`](usbmouse.md) | 0 of 5 |
| [`ogc/wiilaunch.h`](wiilaunch.md) | 0 of 7 |
| [`di/di.h`](di-di.md) | 0 of 28 |
| [`sdcard/wiisd_io.h`](sdcard-wiisd_io.md) |  |
| [`wiiuse/wpad.h`](wiiuse-wpad.md) | 0 of 42 |
| [`wiiuse/wiiuse.h`](wiiuse-wiiuse.md) | 5 of 42 |
| [`bte/bte.h`](bte-bte.md) | 0 of 36 |
| [`bte/bd_addr.h`](bte-bd_addr.md) | 0 of 5 |
| [`wiikeyboard/keyboard.h`](wiikeyboard-keyboard.md) | 0 of 6 |
| [`wiikeyboard/usbkeyboard.h`](wiikeyboard-usbkeyboard.md) | 0 of 8 |
| [`wiikeyboard/wsksymdef.h`](wiikeyboard-wsksymdef.md) | 0 of 5 |
| [`ogc/aes.h`](aes.md) | 0 of 4 |
| [`ogc/sha.h`](sha.md) | 5 of 6 |
| [`ogc/wd.h`](wd.md) | 0 of 12 |
| [`ogc/if_config.h`](if_config.md) | 0 of 2 |

## Internals

| Header | Described |
| --- | --- |
| [`ogc/lwp_heap.h`](lwp_heap.md) | 0 of 4 |
| [`ogc/lwp_queue.h`](lwp_queue.md) | 0 of 5 |
| [`ogc/lwp_wkspace.h`](lwp_wkspace.md) | 0 of 1 |
| [`modplay/defines.h`](modplay-defines.md) |  |
| [`modplay/freqtab.h`](modplay-freqtab.md) |  |
| [`modplay/mixer.h`](modplay-mixer.md) | 0 of 2 |
| [`modplay/modplay.h`](modplay-modplay.md) | 0 of 11 |
| [`modplay/semitonetab.h`](modplay-semitonetab.md) |  |
