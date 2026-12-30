<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/system.h . Do not edit: change the headers, or written/. -->

# ogc/system.h

`#include <ogc/system.h>`

OS functions and initialization.

## Functions

### SYS_Init

```c
void SYS_Init(void);
```

> [!WARNING]
> Deprecated: Performs basic system initialization such as EXI init etc. This function is called from within the crt0 startup code.

### SYS_MainLoop

```c
bool SYS_MainLoop(void);
```

Performs default processing of reset and power button events.

This function checks the state of the reset (and on Wii, power) buttons. If either button is pressed this function returns false, indicating that the application should quit. Call this function in your main loop like this:

```c
while (SYS_MainLoop()) {
  VIDEO_WaitVSync();
  // processing etc ...
}
```

If this function returns false, returning from main() or calling exit() ignores the reload stub, and libogc will automatically reset or power off the console.

**Returns** Returns true if the application should continue running, false if it should clean up and exit.

### SYS_SetTimeslice

```c
void SYS_SetTimeslice(u32 ticks);
```

Configures the timeslice duration used to schedule same-priority threads.

> [!NOTE]
> Timeslicing is disabled by default in order to conserve system resources, as it is generally not needed by normal applications. For compatibility reasons, creating threads using [`LWP_CreateThread`](lwp.md#lwp_createthread) automatically enables timeslicing. If timeslicing is desired when using other threading APIs, you need to explicitly call this function.

| Parameter | Meaning |
| --- | --- |
| `ticks` | Timeslice duration in ticks. Pass 0 to disable timeslicing, 1 to let the system decide. |

### SYS_AllocateFramebuffer

```c
void *SYS_AllocateFramebuffer(GXRModeObj *rmode);
```

Allocate cacheline aligned memory for the external framebuffer based on the rendermode object.

| Parameter | Meaning |
| --- | --- |
| `rmode` | pointer to the video/render mode configuration |

**Returns** pointer to the framebuffer's startaddress. **NOTE:** Address returned is aligned to a 32byte boundery!

### SYS_ProtectRange

```c
void SYS_ProtectRange(u32 chan, void *addr, u32 bytes, u32 cntrl);
```

### SYS_StartPMC

```c
void SYS_StartPMC(u32 mcr0val, u32 mcr1val);
```

### SYS_DumpPMC

```c
void SYS_DumpPMC(void);
```

### SYS_StopPMC

```c
void SYS_StopPMC(void);
```

### SYS_ResetPMC

```c
void SYS_ResetPMC(void);
```

### SYS_CreateAlarm

```c
s32 SYS_CreateAlarm(syswd_t *thealarm);
```

Create/initialize sysalarm structure.

| Parameter | Meaning |
| --- | --- |
| `thealarm` | pointer to the handle to store the created alarm context identifier |

**Returns** 0 on success, non-zero on error

### SYS_SetAlarm

```c
s32 SYS_SetAlarm(
    syswd_t thealarm,
    const struct timespec *tp,
    alarmcallback cb,
    void *cbarg
);
```

### SYS_SetPeriodicAlarm

```c
s32 SYS_SetPeriodicAlarm(
    syswd_t thealarm,
    const struct timespec *tp_start,
    const struct timespec *tp_period,
    alarmcallback cb,
    void *cbarg
);
```

### SYS_RemoveAlarm

```c
s32 SYS_RemoveAlarm(syswd_t thealarm);
```

Remove the given alarm context from the list of contexts and destroy it.

| Parameter | Meaning |
| --- | --- |
| `thealarm` | identifier to the alarm context to be removed and destroyed |

**Returns** 0 on success, non-zero on error

### SYS_CancelAlarm

```c
s32 SYS_CancelAlarm(syswd_t thealarm);
```

Cancel the alarm, but do not remove from the list of contexts.

| Parameter | Meaning |
| --- | --- |
| `thealarm` | identifier to the alarm context to be cancelled |

**Returns** 0 on success, non-zero on error

### SYS_STDIO_Report

```c
void SYS_STDIO_Report(bool use_stdout);
```

### SYS_Report

```c
void SYS_Report(char const *const fmt_, ...);
```

write formatted string to Dolphin OSReport uart

### SYS_GetCounterBias

```c
u32 SYS_GetCounterBias(void);
```

### SYS_SetCounterBias

```c
void SYS_SetCounterBias(u32 bias);
```

### SYS_GetDisplayOffsetH

```c
s8 SYS_GetDisplayOffsetH(void);
```

### SYS_SetDisplayOffsetH

```c
void SYS_SetDisplayOffsetH(s8 offset);
```

### SYS_GetEuRGB60

```c
u8 SYS_GetEuRGB60(void);
```

### SYS_SetEuRGB60

```c
void SYS_SetEuRGB60(u8 enable);
```

### SYS_GetLanguage

```c
u8 SYS_GetLanguage(void);
```

### SYS_SetLanguage

```c
void SYS_SetLanguage(u8 lang);
```

### SYS_GetProgressiveScan

```c
u8 SYS_GetProgressiveScan(void);
```

### SYS_SetProgressiveScan

```c
void SYS_SetProgressiveScan(u8 enable);
```

### SYS_GetSoundMode

```c
u8 SYS_GetSoundMode(void);
```

### SYS_SetSoundMode

```c
void SYS_SetSoundMode(u8 mode);
```

### SYS_GetVideoMode

```c
u8 SYS_GetVideoMode(void);
```

### SYS_SetVideoMode

```c
void SYS_SetVideoMode(u8 mode);
```

### SYS_GetWirelessID

```c
u16 SYS_GetWirelessID(u32 chan);
```

### SYS_SetWirelessID

```c
void SYS_SetWirelessID(u32 chan, u16 id);
```

### SYS_GetGBSMode

```c
u16 SYS_GetGBSMode(void);
```

### SYS_SetGBSMode

```c
void SYS_SetGBSMode(u16 mode);
```

### SYS_GetFontEncoding

```c
u32 SYS_GetFontEncoding(void);
```

### SYS_InitFont

```c
u32 SYS_InitFont(sys_fontheader *font_data);
```

### SYS_GetFontTexture

```c
void SYS_GetFontTexture(
    s32 c,
    void **image,
    s32 *xpos,
    s32 *ypos,
    s32 *width
);
```

### SYS_GetFontTexel

```c
void SYS_GetFontTexel(s32 c, void *image, s32 pos, s32 stride, s32 *width);
```

### SYS_ResetSystem

```c
void SYS_ResetSystem(s32 reset, u32 reset_code, s32 force_menu);
```

### SYS_RegisterResetFunc

```c
void SYS_RegisterResetFunc(sys_resetinfo *info);
```

### SYS_UnregisterResetFunc

```c
void SYS_UnregisterResetFunc(sys_resetinfo *info);
```

### SYS_GetArena1Lo

```c
void *SYS_GetArena1Lo(void);
```

### SYS_SetArena1Lo

```c
void SYS_SetArena1Lo(void *newLo);
```

### SYS_GetArena1Hi

```c
void *SYS_GetArena1Hi(void);
```

### SYS_SetArena1Hi

```c
void SYS_SetArena1Hi(void *newHi);
```

### SYS_GetArena1Size

```c
u32 SYS_GetArena1Size(void);
```

### SYS_SetResetCallback

```c
resetcallback SYS_SetResetCallback(resetcallback cb);
```

### SYS_ResetButtonDown

```c
u32 SYS_ResetButtonDown(void);
```

### SYS_GetHollywoodRevision

**Wii only**

```c
u32 SYS_GetHollywoodRevision(void);
```

### SYS_GetArena2Lo

**Wii only**

```c
void *SYS_GetArena2Lo(void);
```

### SYS_SetArena2Lo

**Wii only**

```c
void SYS_SetArena2Lo(void *newLo);
```

### SYS_GetArena2Hi

**Wii only**

```c
void *SYS_GetArena2Hi(void);
```

### SYS_SetArena2Hi

**Wii only**

```c
void SYS_SetArena2Hi(void *newHi);
```

### SYS_GetArena2Size

**Wii only**

```c
u32 SYS_GetArena2Size(void);
```

### SYS_SetPowerCallback

**Wii only**

```c
powercallback SYS_SetPowerCallback(powercallback cb);
```

### SYS_DoPowerCB

**Wii only**

```c
void SYS_DoPowerCB(void);
```

### SYS_Time

```c
u64 SYS_Time(void);
```

### dietPrintSetFunc

```c
void dietPrintSetFunc(DietPrintFn fn);
```

Sets `fn` as the current printing callback.

> [!WARNING]
> This function changes global state, and as such is not thread safe.

### dietPrintV

```c
void dietPrintV(const char *fmt, va_list va);
```

Prints the specified formatted text (works like vprintf).

### kprintf

```c
void kprintf(const char *str, ...);
```

Prints the specified formatted text (works like printf).

## Macros

### MEM_VIRTUAL_TO_PHYSICAL

```c
#define MEM_VIRTUAL_TO_PHYSICAL(x) (((u32)(x)) & ~SYS_BASE_UNCACHED)
```

Cast virtual address to physical address, e.g. 0x8xxxxxxx -\> 0x0xxxxxxx

### MEM_PHYSICAL_TO_K0

```c
#define MEM_PHYSICAL_TO_K0(x) (void*)((u32)(x) + SYS_BASE_CACHED)
```

Cast physical address to cached virtual address, e.g. 0x0xxxxxxx -\> 0x8xxxxxxx

### MEM_PHYSICAL_TO_K1

```c
#define MEM_PHYSICAL_TO_K1(x) (void*)((u32)(x) + SYS_BASE_UNCACHED)
```

Cast physical address to uncached virtual address, e.g. 0x0xxxxxxx -\> 0xCxxxxxxx

### MEM_K0_TO_PHYSICAL

```c
#define MEM_K0_TO_PHYSICAL(x) (void*)((u32)(x) - SYS_BASE_CACHED)
```

Cast physical address to cached virtual address, e.g. 0x0xxxxxxx -\> 0x8xxxxxxx

### MEM_K1_TO_PHYSICAL

```c
#define MEM_K1_TO_PHYSICAL(x) (void*)((u32)(x) - SYS_BASE_UNCACHED)
```

Cast physical address to uncached virtual address, e.g. 0x0xxxxxxx -\> 0xCxxxxxxx

### MEM_K0_TO_K1

```c
#define MEM_K0_TO_K1(x) (void*)((u32)(x) + (SYS_BASE_UNCACHED - SYS_BASE_CACHED))
```

Cast cached virtual address to uncached virtual address, e.g. 0x8xxxxxxx -\> 0xCxxxxxxx

### MEM_K1_TO_K0

```c
#define MEM_K1_TO_K0(x) (void*)((u32)(x) - (SYS_BASE_UNCACHED - SYS_BASE_CACHED))
```

Cast uncached virtual address to cached virtual address, e.g. 0xCxxxxxxx -\> 0x8xxxxxxx

## Structures

### syssram

```c
struct _syssram {
    u16 checksum;
    u16 checksum_inv;
    u32 ead0;
    u32 ead1;
    u32 counter_bias;
    s8 display_offsetH;
    u8 ntd;
    u8 lang;
    u8 flags;
};
typedef struct _syssram syssram;
```

holds the stored configuration value from the system SRAM area

| Field | Meaning |
| --- | --- |
| `checksum` | holds the block checksum. |
| `ead0` | unknown attribute |
| `ead1` | unknown attribute |
| `counter_bias` | bias value for the realtime clock |
| `display_offsetH` | pixel offset for the VI |
| `ntd` | mostly unknown attribute |
| `lang` | language of system |
| `flags` | device and operations flag |

### syssramex

```c
struct _syssramex {
    u8 flash_id[2][12];
    u32 wirelessKbd_id;
    u16 wirelessPad_id[4];
    u8 dvderr_code;
    u8 __padding0;
    u8 flashID_chksum[2];
    u16 gbs;
    u16 __padding1;
};
typedef struct _syssramex syssramex;
```

holds the stored configuration value from the extended SRAM area

| Field | Meaning |
| --- | --- |
| `flash_id` | 96bit memorycard unlock flash ID |
| `wirelessKbd_id` | Device ID of last connected wireless keyboard |
| `wirelessPad_id` | 16bit device ID of last connected pad. |
| `dvderr_code` | last non-recoverable error from DVD interface |
| `__padding0` | padding |
| `flashID_chksum` | 8bit checksum of unlock flash ID |
| `gbs` | Game Boy Player Start-Up Disc settings |
| `__padding1` | padding |

### sys_fontheader

```c
struct _sys_fontheader {
    u16 font_type;
    u16 first_char;
    u16 last_char;
    u16 inval_char;
    u16 asc;
    u16 desc;
    u16 width;
    u16 leading;
    u16 cell_width;
    u16 cell_height;
    u32 sheet_size;
    u16 sheet_format;
    u16 sheet_column;
    u16 sheet_row;
    u16 sheet_width;
    u16 sheet_height;
    u16 width_table;
    u32 sheet_image;
    u32 sheet_fullsize;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 c3;
};
typedef struct _sys_fontheader sys_fontheader;
```

### sys_resetinfo

```c
struct _sys_resetinfo {
    lwp_node node;
    resetfunction func;
    u32 prio;
};
typedef struct _sys_resetinfo sys_resetinfo;
```

## Types

### syswd_t

```c
typedef u32 syswd_t;
```

handle typedef for the alarm context

### alarmcallback

```c
typedef void(* alarmcallback) (syswd_t alarm, void *cb_arg);
```

### resetcallback

```c
typedef void(* resetcallback) (u32 irq, void *ctx);
```

### powercallback

```c
typedef void(* powercallback) (void);
```

### resetfunction

```c
typedef s32(* resetfunction) (s32 final);
```

### DietPrintFn

```c
typedef void(* DietPrintFn) (const char *buf, size_t size);
```

Printing callback used by dietPrint.

> [!NOTE]
> The incoming `buf` may be NULL, in which case the callback is expected to output the number of space characters given by `size`.

## Constants

### OS reset types

| Name | Value | Meaning |
| --- | --- | --- |
| `SYS_RESTART` | `0` | Reboot the gamecube, force, if necessary, to boot the IPL menu. Cold reset is issued |
| `SYS_HOTRESET` | `1` | Restart the application. Kind of softreset |
| `SYS_SHUTDOWN` | `2` | Shutdown the thread system, card management system etc. Leave current thread running and return to caller |
| `SYS_RETURNTOMENU` | `3` | Directly load the Wii Channels menu, without actually cold-resetting the system |
| `SYS_POWEROFF` | `4` | Powers off the Wii, automatically choosing Standby or Idle mode depending on the user's configuration |
| `SYS_POWEROFF_STANDBY` | `5` | Powers off the Wii to standby (red LED, WC24 off) mode. |
| `SYS_POWEROFF_IDLE` | `6` | Powers off the Wii to idle (yellow LED, WC24 on) mode. |

### OS memory protection channels

| Name | Value | Meaning |
| --- | --- | --- |
| `SYS_PROTECTCHAN0` | `0` | OS memory protection channel 0 |
| `SYS_PROTECTCHAN1` | `1` | OS memory protection channel 1 |
| `SYS_PROTECTCHAN2` | `2` | OS memory protection channel 2 |
| `SYS_PROTECTCHAN3` | `3` | OS memory protection channel 2 |
| `SYS_PROTECTCHANMAX` | `4` | \_Termination |

### OS memory protection modes

| Name | Value | Meaning |
| --- | --- | --- |
| `SYS_PROTECTNONE` | `0x00000000` | Read and write operations on protected region is granted |
| `SYS_PROTECTREAD` | `0x00000001` | Read from protected region is permitted |
| `SYS_PROTECTWRITE` | `0x00000002` | Write to protected region is permitted |
| `SYS_PROTECTRDWR` | `(SYS_PROTECTREAD\|SYS_PROTECTWRITE)` | Read and write operations on protected region is permitted |
| `SYS_LANG_ENGLISH` | `0` | \\sram language flags |
| `SYS_LANG_GERMAN` | `1` |  |
| `SYS_LANG_FRENCH` | `2` |  |
| `SYS_LANG_SPANISH` | `3` |  |
| `SYS_LANG_ITALIAN` | `4` |  |
| `SYS_LANG_DUTCH` | `5` |  |
| `SYS_VIDEO_NTSC` | `0` | \\sram video flags |
| `SYS_VIDEO_PAL` | `1` |  |
| `SYS_VIDEO_MPAL` | `2` |  |
| `SYS_SOUND_MONO` | `0` | \\sram audio flags |
| `SYS_SOUND_STEREO` | `1` |  |

### Other constants

| Name | Value |
| --- | --- |
| `SYS_BASE_CACHED` | `(0x80000000)` |
| `SYS_BASE_UNCACHED` | `(0xC0000000)` |
| `SYS_WD_NULL` | `0xffffffff` |
| `SYS_FONTSIZE_ANSI` | `(288 + 131072)` |
| `SYS_FONTSIZE_SJIS` | `(3840 + 1179648)` |
| `SYS_GetArenaLo` | `SYS_GetArena1Lo` |
| `SYS_SetArenaLo` | `SYS_SetArena1Lo` |
| `SYS_GetArenaHi` | `SYS_GetArena1Hi` |
| `SYS_SetArenaHi` | `SYS_SetArena1Hi` |
| `SYS_GetArenaSize` | `SYS_GetArena1Size` |
