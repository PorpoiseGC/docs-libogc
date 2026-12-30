# Sound

Play sounds and music with ASND, which mixes up to 16 voices. The [ASND reference](api/asndlib.md) lists every function.

Add [`#include <asndlib.h>`](api/asndlib.md), and put the library before `-logc` in the Makefile:

```make
LIBS     := -lasnd -logc -lm
```

## Start the sound

ASND starts paused. If you hear nothing, look for the second line first:

```c
ASND_Init();
ASND_Pause(0);
```

Reference: [`ASND_Init`](api/asndlib.md#asnd_init), [`ASND_Pause`](api/asndlib.md#asnd_pause)

## Play a sound

Each sound that plays needs a voice of its own. Take one that is free:

```c
static void play(void *samples, int bytes, int left, int right)
{
	s32 voice = ASND_GetFirstUnusedVoice();
	if (voice >= 0)
		ASND_SetVoice(voice, VOICE_MONO_16BIT, RATE, 0, samples, bytes, left, right, NULL);
}
```

Reference: [`ASND_GetFirstUnusedVoice`](api/asndlib.md#asnd_getfirstunusedvoice), [`ASND_SetVoice`](api/asndlib.md#asnd_setvoice), [`VOICE_MONO_16BIT`](api/asndlib.md#voice-format)

```c
play(tone, sizeof tone, MID_VOLUME, MID_VOLUME);
```

Reference: [`MID_VOLUME`](api/asndlib.md#voice-volume)

The samples are plain numbers without a header, such as those in a WAV file after its first 44 bytes. Align them to 32 bytes:

```c
static s16 tone[RATE / 2] ATTRIBUTE_ALIGN(32); // half a second
```

Reference: [`ATTRIBUTE_ALIGN`](api/machine-processor.md#attribute_align)

A WAV file has its numbers in the other byte order. Use [`VOICE_MONO_16BIT_LE`](api/asndlib.md#voice-format) or [`VOICE_STEREO_16BIT_LE`](api/asndlib.md#voice-format) for them.

`RATE` is how many samples play in a second. The hardware mixes at 48000. ASND converts other rates.

## Change the volume

The volume goes from [`MIN_VOLUME`](api/asndlib.md#voice-volume) to [`MAX_VOLUME`](api/asndlib.md#voice-volume), for the left and the right speaker. Change it while the sound plays with [`ASND_ChangeVolumeVoice`](api/asndlib.md#asnd_changevolumevoice).

Loud sounds together can go over the limit and crackle, so play most sounds at [`MID_VOLUME`](api/asndlib.md#voice-volume) or lower.

## Repeat a sound

[`ASND_SetInfiniteVoice`](api/asndlib.md#asnd_setinfinitevoice) plays a sound again and again, until you call [`ASND_StopVoice`](api/asndlib.md#asnd_stopvoice). Use it for engines, wind and short music.

## Play long music

Long music does not fit in memory. Give ASND a small block, and the next one each time it asks:

```c
static void next_block(s32 voice)
{
	if (ASND_AddVoice(voice, blocks[now], sizeof blocks[now]) == SND_OK)
		now ^= 1;
}
```

Reference: [`ASND_AddVoice`](api/asndlib.md#asnd_addvoice), [`SND_OK`](api/asndlib.md#snd-return-values)

```c
ASND_SetVoice(0, VOICE_MONO_16BIT, RATE, 0, blocks[0], sizeof blocks[0], MID_VOLUME, MID_VOLUME, next_block);
```

Reference: [`ASND_SetVoice`](api/asndlib.md#asnd_setvoice), [`VOICE_MONO_16BIT`](api/asndlib.md#voice-format), [`MID_VOLUME`](api/asndlib.md#voice-volume)

`next_block` is [an interrupt callback](threads.md#work-in-an-interrupt-callback), so do not read files in it. Wake [a thread](threads.md#give-a-thread-jobs) that fills the block which just ended.

## Play music files

| Format | Use | Good to know |
| --- | --- | --- |
| MOD | [`gcmodplay.h`](api/gcmodplay.md) | The files are very small. It plays through AESND |
| MP3 | [`mp3player.h`](api/mp3player.md) | It uses libmad, which has the GPL licence. A program that you share must then follow the GPL |
| Ogg Vorbis | libvorbisidec, a separate library | No licence worries |

ASND and [AESND](api/aesndlib.md) each load a program of their own into the sound chip. Use only one of them.

## Stop the sound

Call [`ASND_End`](api/asndlib.md#asnd_end) before the program ends.
