<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/ppc/clock.h . Do not edit: change the headers, or written/. -->

# tuxedo/ppc/clock.h

`#include <tuxedo/ppc/clock.h>`

## Functions

### __PPCGcd

```c
MK_EXTERN_C_START MK_INLINE unsigned __PPCGcd(unsigned a, unsigned b);
```

### __PPCMulDiv

```c
MK_CONSTEXPR u64 __PPCMulDiv(u64 value, unsigned num, unsigned den);
```

### PPCNsToTicks

```c
MK_CONSTEXPR u64 PPCNsToTicks(u64 ns);
```

### PPCUsToTicks

```c
MK_CONSTEXPR u64 PPCUsToTicks(u64 us);
```

### PPCMsToTicks

```c
MK_CONSTEXPR u64 PPCMsToTicks(u64 ms);
```

### PPCTicksToNs

```c
MK_CONSTEXPR u64 PPCTicksToNs(u64 ticks);
```

### PPCTicksToUs

```c
MK_CONSTEXPR u64 PPCTicksToUs(u64 ticks);
```

### PPCTicksToMs

```c
MK_CONSTEXPR u64 PPCTicksToMs(u64 ticks);
```

### PPCBusyWaitTicks

```c
void PPCBusyWaitTicks(u64 ticks);
```

### PPCBusyWaitMs

```c
MK_INLINE void PPCBusyWaitMs(u64 ms);
```

### PPCBusyWaitUs

```c
MK_INLINE void PPCBusyWaitUs(u64 us);
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `PPC_TIMER_CLOCK` | `(PPC_BUS_CLOCK/4)` |
