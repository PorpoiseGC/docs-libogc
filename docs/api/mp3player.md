<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/mp3player.h . Do not edit: change the headers, or written/. -->

# mp3player.h

`#include <mp3player.h>`

## Functions

### MP3Player_Init

```c
void MP3Player_Init(void);
```

### MP3Player_Stop

```c
void MP3Player_Stop(void);
```

### MP3Player_IsPlaying

```c
bool MP3Player_IsPlaying(void);
```

### MP3Player_Volume

```c
void MP3Player_Volume(u32 volume);
```

### MP3Player_PlayBuffer

```c
s32 MP3Player_PlayBuffer(const void *buffer, s32 len, void(*)(struct mad_stream *, struct mad_frame *) filterfunc);
```

### MP3Player_PlayFile

```c
s32 MP3Player_PlayFile(void *cb_data, s32(*)(void *, void *, s32) reader, void(*)(struct mad_stream *, struct mad_frame *) filterfunc);
```
