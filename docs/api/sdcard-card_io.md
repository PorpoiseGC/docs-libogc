<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/sdcard/card_io.h . Do not edit: change the headers, or written/. -->

# sdcard/card_io.h

`#include <sdcard/card_io.h>`

## Functions

### sdgecko_initIODefault

```c
void sdgecko_initIODefault(void);
```

### sdgecko_initIO

```c
s32 sdgecko_initIO(s32 drv_no);
```

### sdgecko_preIO

```c
s32 sdgecko_preIO(s32 drv_no);
```

### sdgecko_readCID

```c
s32 sdgecko_readCID(s32 drv_no);
```

### sdgecko_readCSD

```c
s32 sdgecko_readCSD(s32 drv_no);
```

### sdgecko_readStatus

```c
s32 sdgecko_readStatus(s32 drv_no);
```

### sdgecko_readSectors

```c
s32 sdgecko_readSectors(
    s32 drv_no,
    u32 sector_no,
    u32 num_sectors,
    void *buf
);
```

### sdgecko_writeSectors

```c
s32 sdgecko_writeSectors(
    s32 drv_no,
    u32 sector_no,
    u32 num_sectors,
    const void *buf
);
```

### sdgecko_doUnmount

```c
s32 sdgecko_doUnmount(s32 drv_no);
```

### sdgecko_getSpeed

```c
u32 sdgecko_getSpeed(s32 drv_no);
```

### sdgecko_setSpeed

```c
void sdgecko_setSpeed(s32 drv_no, u32 freq);
```

### sdgecko_getAddressingType

```c
card_addressing_type_t sdgecko_getAddressingType(s32 drv_no);
```

## Macros

### MANUFACTURER_ID

```c
#define MANUFACTURER_ID(drv_no) ((u8)(g_CID[drv_no][0]))
```

### READ_BL_LEN

```c
#define READ_BL_LEN(drv_no) ((u8)(g_CSD[drv_no][5]&0x0f))
```

### WRITE_BL_LEN

```c
#define WRITE_BL_LEN(drv_no) ((u8)((g_CSD[drv_no][12]&0x03)<<2)|((g_CSD[drv_no][13]>>6)&0x03))
```

### C_SIZE

```c
#define C_SIZE(drv_no) ((u16)(((g_CSD[drv_no][6]&0x03)<<10)|(g_CSD[drv_no][7]<<2)|((g_CSD[drv_no][8]>>6)&0x03)))
```

### C_SIZE_MULT

```c
#define C_SIZE_MULT(drv_no) ((u8)((g_CSD[drv_no][9]&0x03)<<1)|((g_CSD[drv_no][10]>>7)&0x01))
```

## Types

### card_addressing_type_t

```c
enum card_addressing_type_t {
    CARD_IO_SECTOR_ADDRESSING = 0,
    CARD_IO_BYTE_ADDRESSING = 1,
};
```

## Variables

| Name | Type |
| --- | --- |
| `g_CSD` | `u8[MAX_DRIVE][16]` |
| `g_CID` | `u8[MAX_DRIVE][16]` |

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `MAX_MI_NUM` | `1` |
| `MAX_DI_NUM` | `5` |
| `PAGE_SIZE256` | `256` |
| `PAGE_SIZE512` | `512` |
