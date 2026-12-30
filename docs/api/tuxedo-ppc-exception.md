<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/ppc/exception.h . Do not edit: change the headers, or written/. -->

# tuxedo/ppc/exception.h

`#include <tuxedo/ppc/exception.h>`

## Functions

### PPCExcptDefaultHandler

```c
void PPCExcptDefaultHandler(void);
```

### PPCExcptDefaultScHandler

```c
void PPCExcptDefaultScHandler(void);
```

### PPCExcptSetHandler

```c
MK_INLINE void PPCExcptSetHandler(unsigned exid, PPCExcptHandlerFn handler);
```

### PPCExcptGetHandler

```c
MK_INLINE PPCExcptHandlerFn PPCExcptGetHandler(unsigned exid);
```

## Types

### PPCExcptPanicFn

```c
typedef void(* PPCExcptPanicFn) (unsigned exid, PPCContext *ctx);
```

## Variables

| Name | Type |
| --- | --- |
| `PPCExcptHandlerFn` | `MK_EXTERN_C_START typedef void(*)(void)` |
| `__ppc_excpt_table` | `PPCExcptHandlerFn[]` |
| `PPCExcptCurPanicFn` | `PPCExcptPanicFn` |

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `PPC_EXCPT_RESET` | `1` |
| `PPC_EXCPT_MCHK` | `2` |
| `PPC_EXCPT_DSI` | `3` |
| `PPC_EXCPT_ISI` | `4` |
| `PPC_EXCPT_IRQ` | `5` |
| `PPC_EXCPT_ALIGN` | `6` |
| `PPC_EXCPT_UNDEF` | `7` |
| `PPC_EXCPT_FPU` | `8` |
| `PPC_EXCPT_DECR` | `9` |
| `PPC_EXCPT_SYSCALL` | `12` |
| `PPC_EXCPT_TRACE` | `13` |
| `PPC_EXCPT_PM` | `15` |
| `PPC_EXCPT_BKPT` | `19` |
