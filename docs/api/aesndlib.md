<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/aesndlib.h . Do not edit: change the headers, or written/. -->

# aesndlib.h

`#include <aesndlib.h>`

## Functions

### AESND_Init

```c
void AESND_Init(void);
```

### AESND_Reset

```c
void AESND_Reset(void);
```

### AESND_Pause

```c
void AESND_Pause(bool pause);
```

### AESND_GetDSPProcessTime

```c
u32 AESND_GetDSPProcessTime(void);
```

### AESND_GetDSPProcessUsage

```c
f32 AESND_GetDSPProcessUsage(void);
```

### AESND_RegisterAudioCallbackWithArg

```c
AESNDAudioCallbackArg AESND_RegisterAudioCallbackWithArg(
    AESNDAudioCallbackArg cb,
    void *cbArg
);
```

### AESND_RegisterAudioCallback

```c
AESNDAudioCallback AESND_RegisterAudioCallback(AESNDAudioCallback cb);
```

### AESND_AllocateVoiceWithArg

```c
AESNDPB *AESND_AllocateVoiceWithArg(AESNDVoiceCallbackArg cb, void *cbArg);
```

### AESND_AllocateVoice

```c
AESNDPB *AESND_AllocateVoice(AESNDVoiceCallback cb);
```

### AESND_FreeVoice

```c
void AESND_FreeVoice(AESNDPB *pb);
```

### AESND_SetVoiceStop

```c
void AESND_SetVoiceStop(AESNDPB *pb, bool stop);
```

### AESND_SetVoiceMute

```c
void AESND_SetVoiceMute(AESNDPB *pb, bool mute);
```

### AESND_SetVoiceLoop

```c
void AESND_SetVoiceLoop(AESNDPB *pb, bool loop);
```

### AESND_SetVoiceFormat

```c
void AESND_SetVoiceFormat(AESNDPB *pb, u32 format);
```

### AESND_SetVoiceStream

```c
void AESND_SetVoiceStream(AESNDPB *pb, bool stream);
```

### AESND_SetVoiceFrequency

```c
void AESND_SetVoiceFrequency(AESNDPB *pb, f32 freq);
```

### AESND_SetVoiceVolume

```c
void AESND_SetVoiceVolume(AESNDPB *pb, u16 volume_l, u16 volume_r);
```

### AESND_SetVoiceDelay

```c
void AESND_SetVoiceDelay(AESNDPB *pb, u32 delay);
```

### AESND_SetVoiceBuffer

```c
void AESND_SetVoiceBuffer(AESNDPB *pb, const void *buffer, u32 len);
```

### AESND_PlayVoice

```c
void AESND_PlayVoice(
    AESNDPB *pb,
    u32 format,
    const void *buffer,
    u32 len,
    f32 freq,
    u32 delay,
    bool looped
);
```

### AESND_RegisterVoiceCallbackWithArg

```c
AESNDVoiceCallbackArg AESND_RegisterVoiceCallbackWithArg(
    AESNDPB *pb,
    AESNDVoiceCallbackArg cb,
    void *cbArg
);
```

### AESND_RegisterVoiceCallback

```c
AESNDVoiceCallback AESND_RegisterVoiceCallback(
    AESNDPB *pb,
    AESNDVoiceCallback cb
);
```

## Types

### AESNDPB

```c
typedef struct aesndpb_t AESNDPB;
```

### AESNDVoiceCallbackArg

```c
typedef void(* AESNDVoiceCallbackArg) (AESNDPB *pb, u32 state, void *cbArg);
```

### AESNDVoiceCallback

```c
typedef void(* AESNDVoiceCallback) (AESNDPB *pb, u32 state);
```

### AESNDAudioCallbackArg

```c
typedef void(* AESNDAudioCallbackArg) (void *audio_buffer, u32 len, void *cbArg);
```

### AESNDAudioCallback

```c
typedef void(* AESNDAudioCallback) (void *audio_buffer, u32 len);
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `MAX_VOICES` | `32` |
| `SND_BUFFERSIZE` | `384` |
| `DSP_STREAMBUFFER_SIZE` | `1152` |
| `DSP_DEFAULT_FREQ` | `(54000000.0f/1124.0f)` |
| `VOICE_STATE_STOPPED` | `0` |
| `VOICE_STATE_RUNNING` | `1` |
| `VOICE_STATE_STREAM` | `2` |
| `VOICE_MONO8` | `0x00000000` |
| `VOICE_STEREO8` | `0x00000001` |
| `VOICE_MONO16` | `0x00000002` |
| `VOICE_STEREO16` | `0x00000003` |
| `VOICE_MONO8_UNSIGNED` | `0x00000004` |
| `VOICE_STEREO8_UNSIGNED` | `0x00000005` |
| `VOICE_MONO16_UNSIGNED` | `0x00000006` |
| `VOICE_STEREO16_UNSIGNED` | `0x00000007` |
| `VOICE_FREQ32KHZ` | `32000` |
| `VOICE_FREQ48KHZ` | `48000` |
