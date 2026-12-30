<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/mm.h . Do not edit: change the headers, or written/. -->

# tuxedo/mm.h

`#include <tuxedo/mm.h>`

## Macros

### MM_CACHED

```c
#define MM_CACHED(_n) ((_n)|MM_V_CACHED)
```

### MM_UNCACHED

```c
#define MM_UNCACHED(_n) ((_n)|MM_V_UNCACHED)
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `MM_P_MEM1` | `0x00000000` |
| `MM_P_EFB` | `0x08000000` |
| `MM_P_IO_CP` | `0x0c000000` |
| `MM_P_IO_PE` | `0x0c001000` |
| `MM_P_IO_VI` | `0x0c002000` |
| `MM_P_IO_PI` | `0x0c003000` |
| `MM_P_IO_MI` | `0x0c004000` |
| `MM_P_IO_DSP` | `0x0c005000` |
| `MM_P_IO_DI` | `(MM_P_IO_PPC\|0x6000)` |
| `MM_P_IO_SI` | `(MM_P_IO_PPC\|0x6400)` |
| `MM_P_IO_EXI` | `(MM_P_IO_PPC\|0x6800)` |
| `MM_P_IO_AI` | `(MM_P_IO_PPC\|0x6c00)` |
| `MM_P_WGPIPE` | `0x0c008000` |
| `MM_MEM1_SZ` | `0x01800000` |
| `MM_P_IO_PPC` | `0x0c000000` |
| `MM_V_CACHED` | `0x80000000` |
| `MM_V_UNCACHED` | `0xc0000000` |
| `HWREG_CP` | `((vu16*)MM_UNCACHED(MM_P_IO_CP))` |
| `HWREG_PE` | `((vu16*)MM_UNCACHED(MM_P_IO_PE))` |
| `HWREG_VI` | `((vu16*)MM_UNCACHED(MM_P_IO_VI))` |
| `HWREG_PI` | `((vu32*)MM_UNCACHED(MM_P_IO_PI))` |
| `HWREG_MI` | `((vu16*)MM_UNCACHED(MM_P_IO_MI))` |
| `HWREG_DSP` | `((vu16*)MM_UNCACHED(MM_P_IO_DSP))` |
| `HWREG_DI` | `((vu32*)MM_UNCACHED(MM_P_IO_DI))` |
| `HWREG_SI` | `((vu32*)MM_UNCACHED(MM_P_IO_SI))` |
| `HWREG_EXI` | `((vu32*)MM_UNCACHED(MM_P_IO_EXI))` |
| `HWREG_AI` | `((vu32*)MM_UNCACHED(MM_P_IO_AI))` |
