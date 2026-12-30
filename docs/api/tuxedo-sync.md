<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/sync.h . Do not edit: change the headers, or written/. -->

# tuxedo/sync.h

`#include <tuxedo/sync.h>`

## Functions

### KMutexIsLockedByCurrentThread

```c
MK_INLINE bool KMutexIsLockedByCurrentThread(KMutex *m);
```

### KMutexTryLock

```c
bool KMutexTryLock(KMutex *m);
```

### KMutexLock

```c
void KMutexLock(KMutex *m);
```

### KMutexUnlock

```c
void KMutexUnlock(KMutex *m);
```

### KRMutexLock

```c
MK_INLINE void KRMutexLock(KRMutex *m);
```

### KRMutexTryLock

```c
MK_INLINE bool KRMutexTryLock(KRMutex *m);
```

### KRMutexUnlock

```c
MK_INLINE void KRMutexUnlock(KRMutex *m);
```

### KCondVarSignal

```c
void KCondVarSignal(KCondVar *cv);
```

### KCondVarBroadcast

```c
void KCondVarBroadcast(KCondVar *cv);
```

### KCondVarWait

```c
void KCondVarWait(KCondVar *cv, KMutex *m);
```

### KCondVarWaitTimeoutTicks

```c
bool KCondVarWaitTimeoutTicks(KCondVar *cv, KMutex *m, u64 timeout_ticks);
```

### KCondVarWaitNs

```c
MK_INLINE bool KCondVarWaitNs(KCondVar *cv, KMutex *m, u64 timeout_us);
```

### KCondVarWaitUs

```c
MK_INLINE bool KCondVarWaitUs(KCondVar *cv, KMutex *m, u64 timeout_us);
```

### KCondVarWaitMs

```c
MK_INLINE bool KCondVarWaitMs(KCondVar *cv, KMutex *m, u64 timeout_ms);
```

## Structures

### KMutex

```c
typedef struct KMutex {
    KThread* owner;
} KMutex;
```

### KRMutex

```c
typedef struct KRMutex {
    KMutex mutex;
    u32 counter;
} KRMutex;
```

### KCondVar

```c
typedef struct KCondVar {
    u8 dummy;
} KCondVar;
```

## Types

### KMutex

```c
typedef MK_EXTERN_C_START struct KMutex KMutex;
```
