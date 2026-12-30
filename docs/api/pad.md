<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/pad.h . Do not edit: change the headers, or written/. -->

# ogc/pad.h

`#include <ogc/pad.h>`

## Functions

### PAD_Init

```c
u32 PAD_Init(void);
```

### PAD_Sync

```c
u32 PAD_Sync(void);
```

### PAD_Read

```c
u32 PAD_Read(PADStatus *status);
```

### PAD_Reset

```c
u32 PAD_Reset(u32 mask);
```

### PAD_Recalibrate

```c
u32 PAD_Recalibrate(u32 mask);
```

### PAD_Clamp

```c
void PAD_Clamp(PADStatus *status);
```

### PAD_ControlMotor

```c
void PAD_ControlMotor(s32 chan, u32 cmd);
```

### PAD_SetSpec

```c
void PAD_SetSpec(u32 spec);
```

### PAD_ScanPads

```c
u32 PAD_ScanPads(void);
```

### PAD_ButtonsUp

```c
u16 PAD_ButtonsUp(int pad);
```

### PAD_ButtonsDown

```c
u16 PAD_ButtonsDown(int pad);
```

### PAD_ButtonsHeld

```c
u16 PAD_ButtonsHeld(int pad);
```

### PAD_SubStickX

```c
s8 PAD_SubStickX(int pad);
```

### PAD_SubStickY

```c
s8 PAD_SubStickY(int pad);
```

### PAD_StickX

```c
s8 PAD_StickX(int pad);
```

### PAD_StickY

```c
s8 PAD_StickY(int pad);
```

### PAD_TriggerL

```c
u8 PAD_TriggerL(int pad);
```

### PAD_TriggerR

```c
u8 PAD_TriggerR(int pad);
```

### PAD_SetSamplingCallback

```c
sampling_callback PAD_SetSamplingCallback(sampling_callback cb);
```

## Structures

### PADStatus

```c
typedef struct _padstatus {
    u16 button;
    s8 stickX;
    s8 stickY;
    s8 substickX;
    s8 substickY;
    u8 triggerL;
    u8 triggerR;
    u8 analogA;
    u8 analogB;
    s8 err;
} PADStatus;
```

## Types

### sampling_callback

```c
typedef void(* sampling_callback) (void);
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `PAD_CHAN0` | `0` |
| `PAD_CHAN1` | `1` |
| `PAD_CHAN2` | `2` |
| `PAD_CHAN3` | `3` |
| `PAD_CHANMAX` | `4` |
| `PAD_MOTOR_STOP` | `0` |
| `PAD_MOTOR_RUMBLE` | `1` |
| `PAD_MOTOR_STOP_HARD` | `2` |
| `PAD_ERR_NONE` | `0` |
| `PAD_ERR_NO_CONTROLLER` | `-1` |
| `PAD_ERR_NOT_READY` | `-2` |
| `PAD_ERR_TRANSFER` | `-3` |
| `PAD_BUTTON_LEFT` | `0x0001` |
| `PAD_BUTTON_RIGHT` | `0x0002` |
| `PAD_BUTTON_DOWN` | `0x0004` |
| `PAD_BUTTON_UP` | `0x0008` |
| `PAD_TRIGGER_Z` | `0x0010` |
| `PAD_TRIGGER_R` | `0x0020` |
| `PAD_TRIGGER_L` | `0x0040` |
| `PAD_BUTTON_A` | `0x0100` |
| `PAD_BUTTON_B` | `0x0200` |
| `PAD_BUTTON_X` | `0x0400` |
| `PAD_BUTTON_Y` | `0x0800` |
| `PAD_BUTTON_MENU` | `0x1000` |
| `PAD_BUTTON_START` | `0x1000` |
| `PAD_CHAN0_BIT` | `0x80000000` |
| `PAD_CHAN1_BIT` | `0x40000000` |
| `PAD_CHAN2_BIT` | `0x20000000` |
| `PAD_CHAN3_BIT` | `0x10000000` |
