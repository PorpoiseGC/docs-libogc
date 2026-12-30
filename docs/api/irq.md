<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/irq.h . Do not edit: change the headers, or written/. -->

# ogc/irq.h

`#include <ogc/irq.h>`

Interrupt subsystem.

## Functions

### IRQ_Request

```c
MK_INLINE raw_irq_handler_t IRQ_Request(
    u32 nIrq,
    raw_irq_handler_t pHndl,
    void *pCtx
);
```

Register an interrupt handler.

| Parameter | Meaning |
| --- | --- |
| `nIrq` | interrupt number to which to register the handler |
| `pHndl` | pointer to the handler callback function which to call when interrupt has triggered |
| `pCtx` | pointer to user data to pass with, when handler is called |

**Returns** Old interrupt handler, else NULL

### IRQ_Free

```c
MK_INLINE raw_irq_handler_t IRQ_Free(u32 nIrq);
```

Free an interrupt handler.

| Parameter | Meaning |
| --- | --- |
| `nIrq` | interrupt number for which to free the handler |

**Returns** Old interrupt handler, else NULL

### IRQ_GetHandler

```c
MK_INLINE raw_irq_handler_t IRQ_GetHandler(u32 nIrq);
```

Get the handler from interrupt number.

| Parameter | Meaning |
| --- | --- |
| `nIrq` | interrupt number for which to retrieve the handler |

**Returns** interrupt handler, else NULL

### IRQ_Disable

```c
MK_INLINE u32 IRQ_Disable(void);
```

Disable the complete IRQ subsystem. No interrupts will be served. Multithreading kernel fully disabled.

**Returns** Old state of the IRQ subsystem

### IRQ_Restore

```c
MK_INLINE void IRQ_Restore(u32 level);
```

Restore the IRQ subsystem with the given level. This is function should be used together with [`IRQ_Disable()`](#irq_disable)

| Parameter | Meaning |
| --- | --- |
| `level` | IRQ level to restore to. |

### __MaskIrq

```c
MK_INLINE void __MaskIrq(u32 nMask);
```

### __UnmaskIrq

```c
MK_INLINE void __UnmaskIrq(u32 nMask);
```

## Types

### raw_irq_handler_t

```c
typedef void(* raw_irq_handler_t) (u32 irq, void *ctx);
```

function pointer typedef for the interrupt handler callback
