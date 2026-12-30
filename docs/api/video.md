<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/video.h . Do not edit: change the headers, or written/. -->

# ogc/video.h

`#include <ogc/video.h>`

VIDEO subsystem.

## Functions

### VIDEO_GetNextFramebuffer

```c
void *VIDEO_GetNextFramebuffer(void);
```

### VIDEO_GetCurrentFramebuffer

```c
void *VIDEO_GetCurrentFramebuffer(void);
```

### VIDEO_Init

```c
void VIDEO_Init(void);
```

Initializes the VIDEO subsystem. This call should be done in the early stages of your main()

### VIDEO_Flush

```c
void VIDEO_Flush(void);
```

Flush the shadow registers to the drivers video registers.

### VIDEO_SetBlack

```c
void VIDEO_SetBlack(bool black);
```

Blackout the VIDEO interface.

| Parameter | Meaning |
| --- | --- |
| `black` | Boolean flag to determine whether to blackout the VI or not. |

### VIDEO_GetNextField

```c
u32 VIDEO_GetNextField(void);
```

Get the next field in DS mode.

**Returns** [field](video_types.md#video-field-types)

### VIDEO_GetCurrentLine

```c
u32 VIDEO_GetCurrentLine(void);
```

Get current video line.

**Returns** linenumber

### VIDEO_GetCurrentTvMode

```c
u32 VIDEO_GetCurrentTvMode(void);
```

Get current configured TV mode.

**Returns** [tvmode](video_types.md#video-standard-types)

### VIDEO_Configure

```c
void VIDEO_Configure(GXRModeObj *rmode);
```

Configure the VI with the given render mode object.

| Parameter | Meaning |
| --- | --- |
| `rmode` | pointer to the video/render mode configuration. |

### VIDEO_GetFrameBufferSize

```c
u32 VIDEO_GetFrameBufferSize(GXRModeObj *rmode);
```

### VIDEO_ClearFrameBuffer

```c
void VIDEO_ClearFrameBuffer(GXRModeObj *rmode, void *fb, u32 color);
```

Clear the given framebuffer.

| Parameter | Meaning |
| --- | --- |
| `rmode` | pointer to a [`GXRModeObj`](gx_struct.md#gxrmodeobj), specifying the mode. |
| `fb` | pointer to the startaddress of the framebuffer to clear. |
| `color` | YUYUV value to use for clearing. |

### VIDEO_WaitVSync

```c
void VIDEO_WaitVSync(void);
```

Wait on the next vertical retrace.

### VIDEO_SetNextFramebuffer

```c
void VIDEO_SetNextFramebuffer(void *fb);
```

Set the framebuffer for the next VI register update.

### VIDEO_SetNextRightFramebuffer

```c
void VIDEO_SetNextRightFramebuffer(void *fb);
```

Set the right framebuffer for the next VI register update. This is used for 3D Gloves for instance.

### VIDEO_SetPreRetraceCallback

```c
VIRetraceCallback VIDEO_SetPreRetraceCallback(VIRetraceCallback callback);
```

Set the Pre-Retrace callback function. This function is called within the video interrupt handler before the VI registers will be updated.

| Parameter | Meaning |
| --- | --- |
| `callback` | pointer to the callback function which is called at pre-retrace. |

**Returns** Old pre-retrace callback or NULL

### VIDEO_SetPostRetraceCallback

```c
VIRetraceCallback VIDEO_SetPostRetraceCallback(VIRetraceCallback callback);
```

Set the Post-Retrace callback function. This function is called within the video interrupt handler after the VI registers are updated.

| Parameter | Meaning |
| --- | --- |
| `callback` | pointer to the callback function which is called at post-retrace. |

**Returns** Old post-retrace callback or NULL

### VIDEO_HaveComponentCable

```c
u32 VIDEO_HaveComponentCable(void);
```

Check for a component cable. This function returns 1 when a Component (YPbPr) cable is connected.

**Returns** 1 if a component cable is connected, 0 otherwise

### VIDEO_GetPreferredMode

```c
GXRModeObj *VIDEO_GetPreferredMode(GXRModeObj *mode);
```

### VIDEO_GetVideoScanMode

```c
u32 VIDEO_GetVideoScanMode(void);
```

Get video scan mode. This function returns 0 when interlaced, 1 when non interlaced and 2 when progressive.

**Returns** 0 when interlaced, 1 when non interlaced and 2 when progressive

## Types

### VIRetraceCallback

```c
typedef void(* VIRetraceCallback) (u32 retraceCnt);
```

function pointer typedef for the user's retrace callback

### VIPositionCallback

```c
typedef void(* VIPositionCallback) (u32 posX, u32 posY);
```
