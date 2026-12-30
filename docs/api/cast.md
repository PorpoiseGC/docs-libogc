<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/cast.h . Do not edit: change the headers, or written/. -->

# ogc/cast.h

`#include <ogc/cast.h>`

## Functions

### CAST_Init

```c
void CAST_Init(void);
```

### CAST_SetGQR2

```c
void CAST_SetGQR2(u32 type, s32 scale);
```

### CAST_SetGQR3

```c
void CAST_SetGQR3(u32 type, s32 scale);
```

### CAST_SetGQR4

```c
void CAST_SetGQR4(u32 type, s32 scale);
```

### CAST_SetGQR5

```c
void CAST_SetGQR5(u32 type, s32 scale);
```

### CAST_SetGQR6

```c
void CAST_SetGQR6(u32 type, s32 scale);
```

### CAST_SetGQR7

```c
void CAST_SetGQR7(u32 type, s32 scale);
```

### __castu8f32

```c
f32 __castu8f32(u8 *in);
```

### __castu16f32

```c
f32 __castu16f32(u16 *in);
```

### __casts8f32

```c
f32 __casts8f32(s8 *in);
```

### __casts16f32

```c
f32 __casts16f32(s16 *in);
```

### castu8f32

```c
void castu8f32(u8 *in, volatile f32 *out);
```

### castu16f32

```c
void castu16f32(u16 *in, volatile f32 *out);
```

### casts8f32

```c
void casts8f32(s8 *in, volatile f32 *out);
```

### casts16f32

```c
void casts16f32(s16 *in, volatile f32 *out);
```

### __castf32u8

```c
u8 __castf32u8(f32 in);
```

### __castf32u16

```c
u16 __castf32u16(f32 in);
```

### __castf32s8

```c
s8 __castf32s8(f32 in);
```

### __castf32s16

```c
s16 __castf32s16(f32 in);
```

### castf32u8

```c
void castf32u8(f32 *in, vu8 *out);
```

### castf32u16

```c
void castf32u16(f32 *in, vu16 *out);
```

### castf32s8

```c
void castf32s8(f32 *in, vs8 *out);
```

### castf32s16

```c
void castf32s16(f32 *in, vs16 *out);
```

## Macros

### __set_gqr

```c
#define __set_gqr(_reg, _val) __asm__ __volatile__ ("mtspr %0,%1" : : "i"(_reg), "b"(_val))
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `GQR2` | `914` |
| `GQR3` | `915` |
| `GQR4` | `916` |
| `GQR5` | `917` |
| `GQR6` | `918` |
| `GQR7` | `919` |
| `GQR_TYPE_F32` | `0` |
| `GQR_TYPE_U8` | `4` |
| `GQR_TYPE_U16` | `5` |
| `GQR_TYPE_S8` | `6` |
| `GQR_TYPE_S16` | `7` |
| `GQR_CAST_U8` | `2` |
| `GQR_CAST_U16` | `3` |
| `GQR_CAST_S8` | `4` |
| `GQR_CAST_S16` | `5` |
| `GQR_SCALE_MASK` | `(0x3f << 8)` |
