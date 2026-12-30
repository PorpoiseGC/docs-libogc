<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/video_types.h . Do not edit: change the headers, or written/. -->

# ogc/video_types.h

`#include <ogc/video_types.h>`

support header

## Macros

### VIDEO_PadFramebufferWidth

```c
#define VIDEO_PadFramebufferWidth(width) ((u16)(((u16)(width) + 15) & ~15))
```

macro to pad the width to a multiple of 16

### VI_TVMODE

```c
#define VI_TVMODE(fmt, mode) ( ((fmt) << 2) + (mode) )
```

## Variables

| Name | Type | Meaning |
| --- | --- | --- |
| `TVNtsc240Ds` | `GXRModeObj` | Video and render mode configuration for 240 lines,singlefield NTSC mode |
| `TVNtsc240DsAa` | `GXRModeObj` | Video and render mode configuration for 240 lines,singlefield,antialiased NTSC mode |
| `TVNtsc240Int` | `GXRModeObj` | Video and render mode configuration for 240 lines,interlaced NTSC mode |
| `TVNtsc240IntAa` | `GXRModeObj` | Video and render mode configuration for 240 lines,interlaced,antialiased NTSC mode |
| `TVNtsc480Int` | `GXRModeObj` | Video and render mode configuration for 480 lines,interlaced NTSC mode |
| `TVNtsc480IntDf` | `GXRModeObj` | Video and render mode configuration for 480 lines,interlaced,doublefield NTSC mode |
| `TVNtsc480IntAa` | `GXRModeObj` | Video and render mode configuration for 480 lines,interlaced,doublefield,antialiased NTSC mode |
| `TVNtsc480Prog` | `GXRModeObj` | Video and render mode configuration for 480 lines,progressive,singlefield NTSC mode |
| `TVNtsc480ProgSoft` | `GXRModeObj` |  |
| `TVNtsc480ProgAa` | `GXRModeObj` |  |
| `TVMpal240Ds` | `GXRModeObj` |  |
| `TVMpal240DsAa` | `GXRModeObj` |  |
| `TVMpal240Int` | `GXRModeObj` |  |
| `TVMpal240IntAa` | `GXRModeObj` |  |
| `TVMpal480Int` | `GXRModeObj` |  |
| `TVMpal480IntDf` | `GXRModeObj` | Video and render mode configuration for 480 lines,interlaced,doublefield,antialiased MPAL mode |
| `TVMpal480IntAa` | `GXRModeObj` |  |
| `TVMpal480Prog` | `GXRModeObj` |  |
| `TVMpal480ProgSoft` | `GXRModeObj` |  |
| `TVMpal480ProgAa` | `GXRModeObj` |  |
| `TVPal264Ds` | `GXRModeObj` | Video and render mode configuration for 264 lines,singlefield PAL mode |
| `TVPal264DsAa` | `GXRModeObj` | Video and render mode configuration for 264 lines,singlefield,antialiased PAL mode |
| `TVPal264Int` | `GXRModeObj` | Video and render mode configuration for 264 lines,interlaced PAL mode |
| `TVPal264IntAa` | `GXRModeObj` | Video and render mode configuration for 264 lines,interlaced,antialiased PAL mode |
| `TVPal528Int` | `GXRModeObj` | Video and render mode configuration for 528 lines,interlaced PAL mode |
| `TVPal528IntDf` | `GXRModeObj` | Video and render mode configuration for 528 lines,interlaced,doublefield PAL mode |
| `TVPal524IntAa` | `GXRModeObj` | Video and render mode configuration for 524 lines,interlaced,doublefield,antialiased PAL mode |
| `TVPal576IntDfScale` | `GXRModeObj` |  |
| `TVPal528Prog` | `GXRModeObj` |  |
| `TVPal528ProgSoft` | `GXRModeObj` |  |
| `TVPal524ProgAa` | `GXRModeObj` |  |
| `TVPal576ProgScale` | `GXRModeObj` |  |
| `TVEurgb60Hz240Ds` | `GXRModeObj` |  |
| `TVEurgb60Hz240DsAa` | `GXRModeObj` |  |
| `TVEurgb60Hz240Int` | `GXRModeObj` |  |
| `TVEurgb60Hz240IntAa` | `GXRModeObj` |  |
| `TVEurgb60Hz480Int` | `GXRModeObj` |  |
| `TVEurgb60Hz480IntDf` | `GXRModeObj` |  |
| `TVEurgb60Hz480IntAa` | `GXRModeObj` |  |
| `TVEurgb60Hz480Prog` | `GXRModeObj` |  |
| `TVEurgb60Hz480ProgSoft` | `GXRModeObj` |  |
| `TVEurgb60Hz480ProgAa` | `GXRModeObj` |  |
| `TVRgb480Prog` | `GXRModeObj` | Video and render mode configuration for 480 lines,progressive,singlefield RGB mode |
| `TVRgb480ProgSoft` | `GXRModeObj` |  |
| `TVRgb480ProgAa` | `GXRModeObj` |  |

## Constants

### List of defines used for the VIDEO subsystem

| Name | Value | Meaning |
| --- | --- | --- |
| `VI_DISPLAY_PIX_SZ` | `2` | multiplier to get real pixel size in bytes |
| `VI_XFBMODE_SF` | `0` |  |
| `VI_XFBMODE_DF` | `1` |  |
| `VI_MAX_WIDTH_NTSC` | `720` |  |
| `VI_MAX_HEIGHT_NTSC` | `480` |  |
| `VI_MAX_WIDTH_PAL` | `720` |  |
| `VI_MAX_HEIGHT_PAL` | `576` |  |
| `VI_MAX_WIDTH_MPAL` | `720` |  |
| `VI_MAX_HEIGHT_MPAL` | `480` |  |
| `VI_MAX_WIDTH_EURGB60` | `VI_MAX_WIDTH_NTSC` |  |
| `VI_MAX_HEIGHT_EURGB60` | `VI_MAX_HEIGHT_NTSC` |  |
| `VI_MAX_WIDTH_DEBUG` | `VI_MAX_WIDTH_NTSC` |  |
| `VI_MAX_HEIGHT_DEBUG` | `VI_MAX_HEIGHT_NTSC` |  |

### VIDEO mode types

| Name | Value | Meaning |
| --- | --- | --- |
| `VI_INTERLACE` | `0` | Video mode INTERLACED. |
| `VI_NON_INTERLACE` | `1` | Video mode NON INTERLACED |
| `VI_PROGRESSIVE` | `2` | Video mode PROGRESSIVE. Special mode for higher quality |

### VIDEO standard types

| Name | Value | Meaning |
| --- | --- | --- |
| `VI_NTSC` | `0` | Video standard used in North America and Japan |
| `VI_PAL` | `1` | Video standard used in Europe |
| `VI_MPAL` | `2` | Video standard, similar to NTSC, used in Brazil |
| `VI_DEBUG` | `3` | Video standard, for debugging purpose, used in North America and Japan. Special decoder needed |
| `VI_DEBUG_PAL` | `4` | Video standard, for debugging purpose, used in Europe. Special decoder needed |
| `VI_EURGB60` | `5` | RGB 60Hz, 480 lines mode (same timing and aspect ratio as NTSC) used in Europe |

### VIDEO field types

| Name | Value | Meaning |
| --- | --- | --- |
| `VI_FIELD_ABOVE` | `1` | Upper field in DS mode |
| `VI_FIELD_BELOW` | `0` | Lower field in DS mode |

### Other constants

| Name | Value |
| --- | --- |
| `VI_TVMODE_NTSC_INT` | `VI_TVMODE(VI_NTSC, VI_INTERLACE)` |
| `VI_TVMODE_NTSC_DS` | `VI_TVMODE(VI_NTSC, VI_NON_INTERLACE)` |
| `VI_TVMODE_NTSC_PROG` | `VI_TVMODE(VI_NTSC, VI_PROGRESSIVE)` |
| `VI_TVMODE_PAL_INT` | `VI_TVMODE(VI_PAL, VI_INTERLACE)` |
| `VI_TVMODE_PAL_DS` | `VI_TVMODE(VI_PAL, VI_NON_INTERLACE)` |
| `VI_TVMODE_PAL_PROG` | `VI_TVMODE(VI_PAL, VI_PROGRESSIVE)` |
| `VI_TVMODE_EURGB60_INT` | `VI_TVMODE(VI_EURGB60, VI_INTERLACE)` |
| `VI_TVMODE_EURGB60_DS` | `VI_TVMODE(VI_EURGB60, VI_NON_INTERLACE)` |
| `VI_TVMODE_EURGB60_PROG` | `VI_TVMODE(VI_EURGB60, VI_PROGRESSIVE)` |
| `VI_TVMODE_MPAL_INT` | `VI_TVMODE(VI_MPAL, VI_INTERLACE)` |
| `VI_TVMODE_MPAL_DS` | `VI_TVMODE(VI_MPAL, VI_NON_INTERLACE)` |
| `VI_TVMODE_MPAL_PROG` | `VI_TVMODE(VI_MPAL, VI_PROGRESSIVE)` |
| `VI_TVMODE_DEBUG_INT` | `VI_TVMODE(VI_DEBUG, VI_INTERLACE)` |
| `VI_TVMODE_DEBUG_PROG` | `VI_TVMODE(VI_DEBUG, VI_PROGRESSIVE)` |
| `VI_TVMODE_DEBUG_PAL_INT` | `VI_TVMODE(VI_DEBUG_PAL, VI_INTERLACE)` |
| `VI_TVMODE_DEBUG_PAL_DS` | `VI_TVMODE(VI_DEBUG_PAL, VI_NON_INTERLACE)` |
