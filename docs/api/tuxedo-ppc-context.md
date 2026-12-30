<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/ppc/context.h . Do not edit: change the headers, or written/. -->

# tuxedo/ppc/context.h

`#include <tuxedo/ppc/context.h>`

## Structures

### PPCContext

```c
typedef struct PPCContext {
    u32 pc;
    u32 msr;
    u32 cr;
    u32 lr;
    u32 ctr;
    u32 xer;
    u32 gpr[32];
    u64 fpscr;
    u64 fpr[32];
    u32 gqr[8];
    u64 ps[32];
} PPCContext;
```

## Types

### PPCContext

```c
typedef MK_EXTERN_C_START struct PPCContext PPCContext;
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `PPC_CONTEXT_PC` | `0x000` |
| `PPC_CONTEXT_MSR` | `0x004` |
| `PPC_CONTEXT_CR` | `0x008` |
| `PPC_CONTEXT_LR` | `0x00c` |
| `PPC_CONTEXT_CTR` | `0x010` |
| `PPC_CONTEXT_XER` | `0x014` |
| `PPC_CONTEXT_GPR` | `0x018` |
| `PPC_CONTEXT_FPSCR` | `0x098` |
| `PPC_CONTEXT_FPR` | `0x0a0` |
| `PPC_CONTEXT_GQR` | `0x1a0` |
| `PPC_CONTEXT_PS` | `0x1c0` |
| `PPC_CONTEXT_SIZE` | `0x2c0` |
