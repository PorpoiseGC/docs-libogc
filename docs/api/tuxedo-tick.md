<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/tick.h . Do not edit: change the headers, or written/. -->

# tuxedo/tick.h

`#include <tuxedo/tick.h>`

## Functions

### KTickTaskStart

```c
void KTickTaskStart(
    KTickTask *t,
    KTickTaskFn fn,
    u64 delay_ticks,
    u64 period_ticks
);
```

### KTickTaskStop

```c
void KTickTaskStop(KTickTask *t);
```

## Structures

### KTickTask

```c
struct KTickTask {
    KTickTask* next;
    KTickTaskFn fn;
    u64 target;
    u64 period;
};
```

## Types

### KTickTask

```c
typedef typedefMK_EXTERN_C_START struct KTickTask KTickTask;
```

### KTickTaskFn

```c
typedef void(* KTickTaskFn) (KTickTask *);
```
