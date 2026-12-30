<!-- Made by tools/generate.mjs. Do not edit: change the headers, or written/. -->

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
s32 sdgecko_readSectors(s32 drv_no, u32 sector_no, u32 num_sectors, void *buf);
```

### sdgecko_writeSectors

```c
s32 sdgecko_writeSectors(s32 drv_no, u32 sector_no, u32 num_sectors, const void *buf);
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
#define MANUFACTURER_ID(drv_no)
```

### READ_BL_LEN

```c
#define READ_BL_LEN(drv_no)
```

### WRITE_BL_LEN

```c
#define WRITE_BL_LEN(drv_no)
```

### C_SIZE

```c
#define C_SIZE(drv_no)
```

### C_SIZE_MULT

```c
#define C_SIZE_MULT(drv_no)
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
