<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/ppc/intrinsics.h . Do not edit: change the headers, or written/. -->

# tuxedo/ppc/intrinsics.h

`#include <tuxedo/ppc/intrinsics.h>`

## Functions

### PPCCompilerBarrier

```c
MK_INLINE void PPCCompilerBarrier(void);
```

### PPCNop

```c
MK_INLINE void PPCNop(void);
```

### PPCSyncInner

```c
MK_INLINE void PPCSyncInner(void);
```

### PPCIsync

```c
MK_INLINE void PPCIsync(void);
```

### PPCEieioInner

```c
MK_INLINE void PPCEieioInner(void);
```

### PPCSc

```c
MK_INLINE void PPCSc(void);
```

### PPCMftb

```c
MK_INLINE u32 PPCMftb(void);
```

### PPCMftbu

```c
MK_INLINE u32 PPCMftbu(void);
```

### PPCMtmsr

```c
MK_INLINE void PPCMtmsr(u32 value);
```

### PPCMfmsr

```c
MK_INLINE u32 PPCMfmsr(void);
```

### PPCMtspr

```c
MK_INLINE void PPCMtspr(const unsigned spr, u32 value);
```

### PPCMfspr

```c
MK_INLINE u32 PPCMfspr(const unsigned spr);
```

### PPCDcba

```c
MK_INLINE void PPCDcba(uptr addr);
```

### PPCDcbf

```c
MK_INLINE void PPCDcbf(uptr addr);
```

### PPCDcbi

```c
MK_INLINE void PPCDcbi(uptr addr);
```

### PPCDcbst

```c
MK_INLINE void PPCDcbst(uptr addr);
```

### PPCDcbt

```c
MK_INLINE void PPCDcbt(uptr addr);
```

### PPCDcbtst

```c
MK_INLINE void PPCDcbtst(uptr addr);
```

### PPCDcbz

```c
MK_INLINE void PPCDcbz(uptr addr);
```

### PPCDcbz_l

```c
MK_INLINE void PPCDcbz_l(uptr addr);
```

### PPCIcbi

```c
MK_INLINE void PPCIcbi(uptr addr);
```

### PPCIrqLockByMsr

```c
MK_INLINE PPCIrqState PPCIrqLockByMsr(void);
```

### PPCIrqUnlockByMsr

```c
MK_INLINE void PPCIrqUnlockByMsr(PPCIrqState st);
```

### PPCIsInExcpt

```c
MK_INLINE bool PPCIsInExcpt(void);
```

### PPCSync

```c
MK_INLINE void PPCSync(void);
```

### PPCGetTickCount

```c
MK_INLINE u64 PPCGetTickCount(void);
```

### PPCHotReset

```c
void PPCHotReset(u32 code);
```

### __PPCDebugPrintImpl

```c
void __PPCDebugPrintImpl(int, const char *fmt, ...);
```

## Macros

### PPCDebugPrint

```c
#define PPCDebugPrint(...) __PPCDebugPrintImpl(0, __VA_ARGS__)
```

## Types

### PPCIrqState

```c
typedef u32 PPCIrqState;
```
