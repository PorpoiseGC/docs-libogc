<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/thread.h . Do not edit: change the headers, or written/. -->

# tuxedo/thread.h

`#include <tuxedo/thread.h>`

## Functions

### KThreadPrepare

```c
void KThreadPrepare(
    KThread *t,
    KThreadFn entrypoint,
    void *arg,
    void *stack_top,
    u16 prio
);
```

### KThreadResume

```c
void KThreadResume(KThread *t);
```

### KThreadSuspend

```c
void KThreadSuspend(KThread *t);
```

### KThreadSetPrio

```c
void KThreadSetPrio(KThread *t, u16 prio);
```

### KThreadJoin

```c
sptr KThreadJoin(KThread *t);
```

### KThreadYield

```c
void KThreadYield(void);
```

### KThreadSleepTicks

```c
void KThreadSleepTicks(u64 ticks);
```

### KThreadExit

```c
void KThreadExit(sptr rc);
```

### KThreadGetSelf

```c
MK_INLINE KThread *KThreadGetSelf(void);
```

### KThreadSleepUs

```c
MK_INLINE void KThreadSleepUs(u64 us);
```

### KThreadSleepMs

```c
MK_INLINE void KThreadSleepMs(u64 ms);
```

### KThreadSetSwitchCallback

```c
MK_INLINE void KThreadSetSwitchCallback(KThreadSwitchCb cb);
```

### KThrQueueBlock

```c
uptr KThrQueueBlock(KThrQueue *q, uptr token);
```

### KThrQueueUnblockOneByValue

```c
void KThrQueueUnblockOneByValue(KThrQueue *q, uptr ref);
```

### KThrQueueUnblockOneByMask

```c
void KThrQueueUnblockOneByMask(KThrQueue *q, uptr ref);
```

### KThrQueueUnblockAllByValue

```c
void KThrQueueUnblockAllByValue(KThrQueue *q, uptr ref);
```

### KThrQueueUnblockAllByMask

```c
void KThrQueueUnblockAllByMask(KThrQueue *q, uptr ref);
```

### KThrQueueCancel

```c
void KThrQueueCancel(KThrQueue *q, KThread *t);
```

## Structures

### KThrQueue

```c
typedef struct KThrQueue {
    KThread* next;
    KThread* prev;
} KThrQueue;
```

### KThread

```c
struct KThread {
    PPCContext ctx;
    KThread* next;
    void* user;
    u16 state;
    u16 suspend;
    u16 prio;
    u16 baseprio;
    KThrQueue waiters;
    union {
        struct {
            KThrQueue link;
            KThrQueue* queue;
            uptr token;
        } wait;
        struct {
            sptr rc;
        } finish;
    };
    struct _reent r;
};
```

## Types

### KThread

```c
typedef typedefMK_EXTERN_C_START struct KThread KThread;
```

### KThrState

```c
enum KThrState {
    KTHR_STATE_UNINIT,
    KTHR_STATE_FINISHED,
    KTHR_STATE_RUNNING,
    KTHR_STATE_WAITING,
    KTHR_STATE_WAITING_MUTEX,
};
```

### KThrState

```c
typedef enum KThrState KThrState;
```

### KThreadFn

```c
typedef sptr(* KThreadFn) (void *arg);
```

### KThreadSwitchCb

```c
typedef KThread *(* KThreadSwitchCb) (KThread *next);
```

## Variables

| Name | Type |
| --- | --- |
| `__ppc_thread_switch_cb` | `KThreadSwitchCb` |

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `KTHR_MAX_PRIO` | `0` |
| `KTHR_MAIN_PRIO` | `0x3f` |
| `KTHR_MIN_PRIO` | `0x7f` |
