<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/lwp_watchdog.h . Do not edit: change the headers, or written/. -->

# ogc/lwp_watchdog.h

`#include <ogc/lwp_watchdog.h>`

## Functions

### gettick

```c
MK_INLINE u32 gettick(void);
```

### gettime

```c
MK_INLINE u64 gettime(void);
```

### settime

```c
void settime(u64);
```

### timespec_to_ticks

```c
MK_INLINE u64 timespec_to_ticks(const struct timespec *tp);
```

### diff_sec

```c
MK_INLINE u32 diff_sec(u64 start, u64 end);
```

### diff_msec

```c
MK_INLINE u32 diff_msec(u64 start, u64 end);
```

### diff_usec

```c
MK_INLINE u32 diff_usec(u64 start, u64 end);
```

### diff_nsec

```c
MK_INLINE u32 diff_nsec(u64 start, u64 end);
```

### udelay

```c
MK_INLINE void udelay(unsigned us);
```

## Macros

### ticks_to_cycles

```c
#define ticks_to_cycles(ticks) ((((u64)(ticks)*(u64)((TB_CORE_CLOCK*2)/TB_TIMER_CLOCK))/2))
```

### ticks_to_secs

```c
#define ticks_to_secs(ticks) ((u64)(ticks)/PPC_TIMER_CLOCK)
```

### ticks_to_millisecs

```c
#define ticks_to_millisecs(ticks) PPCTicksToMs(ticks)
```

### ticks_to_microsecs

```c
#define ticks_to_microsecs(ticks) PPCTicksToUs(ticks)
```

### ticks_to_nanosecs

```c
#define ticks_to_nanosecs(ticks) PPCTicksToNs(ticks)
```

### tick_microsecs

```c
#define tick_microsecs(ticks) PPCTicksToUs((ticks)%PPC_TIMER_CLOCK)
```

### tick_nanosecs

```c
#define tick_nanosecs(ticks) PPCTicksToNs((ticks)%PPC_TIMER_CLOCK)
```

### secs_to_ticks

```c
#define secs_to_ticks(sec) ((u64)(sec)*PPC_TIMER_CLOCK)
```

### millisecs_to_ticks

```c
#define millisecs_to_ticks(msec) PPCMsToTicks(msec)
```

### microsecs_to_ticks

```c
#define microsecs_to_ticks(usec) PPCUsToTicks(usec)
```

### nanosecs_to_ticks

```c
#define nanosecs_to_ticks(nsec) PPCNsToTicks(nsec)
```

### diff_ticks

```c
#define diff_ticks(tick0, tick1) (((u64)(tick1)<(u64)(tick0))?((u64)-1-(u64)(tick0)+(u64)(tick1)):((u64)(tick1)-(u64)(tick0)))
```
