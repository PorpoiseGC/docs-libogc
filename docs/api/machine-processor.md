<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/machine/processor.h . Do not edit: change the headers, or written/. -->

# ogc/machine/processor.h

`#include <ogc/machine/processor.h>`

## Functions

### __lhbrx

```c
u16 __lhbrx(const void *base, unsigned index);
```

### __lwbrx

```c
u32 __lwbrx(const void *base, unsigned index);
```

### __sthbrx

```c
void __sthbrx(void *base, unsigned index, u16 value);
```

### __stwbrx

```c
void __stwbrx(void *base, unsigned index, u32 value);
```

### cntlzw

```c
u32 cntlzw(u32 value);
```

### bswap16

```c
u16 bswap16(u16 val);
```

### bswap32

```c
u32 bswap32(u32 val);
```

### bswap64

```c
u64 bswap64(u64 val);
```

### read32

```c
u32 read32(u32 addr);
```

### write32

```c
void write32(u32 addr, u32 x);
```

### mask32

```c
void mask32(u32 addr, u32 clear, u32 set);
```

### read16

```c
u16 read16(u32 addr);
```

### write16

```c
void write16(u32 addr, u16 x);
```

### read8

```c
u8 read8(u32 addr);
```

### write8

```c
void write8(u32 addr, u8 x);
```

## Macros

### __stringify

```c
#define __stringify(rn) #rn
```

### ATTRIBUTE_ALIGN

```c
#define ATTRIBUTE_ALIGN(v) __attribute__((aligned(v)))
```

### STACK_ALIGN

```c
#define STACK_ALIGN(type, name, cnt, alignment) alignas(alignment) type name[cnt]
```

### _sync

```c
#define _sync() PPCSyncInner()
```

### _nop

```c
#define _nop() PPCNop()
```

### ppcsync

```c
#define ppcsync() PPCSync()
```

### mfpvr

```c
#define mfpvr() PPCMfspr(PVR)
```

### mfdcr

```c
#define mfdcr(_rn)
```

### mtdcr

```c
#define mtdcr(rn, val) __asm__ __volatile__ ("mtdcr " __stringify(rn) ",%0" : : "r" (val))
```

### mfdec

```c
#define mfdec() PPCMfspr(DECR)
```

### mtdec

```c
#define mtdec(_val) PPCMtspr(DECR, (_val))
```

### mfwpar

```c
#define mfwpar() mfspr(WPAR)
```

### mtwpar

```c
#define mtwpar(_val) mtspr(WPAR,_val)
```

### mfmmcr0

```c
#define mfmmcr0() mfspr(MMCR0)
```

### mtmmcr0

```c
#define mtmmcr0(_val) mtspr(MMCR0,_val)
```

### mfmmcr1

```c
#define mfmmcr1() mfspr(MMCR1)
```

### mtmmcr1

```c
#define mtmmcr1(_val) mtspr(MMCR1,_val)
```

### mfpmc1

```c
#define mfpmc1() mfspr(PMC1)
```

### mtpmc1

```c
#define mtpmc1(_val) mtspr(PMC1,_val)
```

### mfpmc2

```c
#define mfpmc2() mfspr(PMC2)
```

### mtpmc2

```c
#define mtpmc2(_val) mtspr(PMC2,_val)
```

### mfpmc3

```c
#define mfpmc3() mfspr(PMC3)
```

### mtpmc3

```c
#define mtpmc3(_val) mtspr(PMC3,_val)
```

### mfpmc4

```c
#define mfpmc4() mfspr(PMC4)
```

### mtpmc4

```c
#define mtpmc4(_val) mtspr(PMC4,_val)
```

### mfhid0

```c
#define mfhid0() mfspr(HID0)
```

### mthid0

```c
#define mthid0(_val) mtspr(HID0,_val)
```

### mfhid1

```c
#define mfhid1() mfspr(HID1)
```

### mthid1

```c
#define mthid1(_val) mtspr(HID1,_val)
```

### mfhid2

```c
#define mfhid2() mfspr(HID2)
```

### mthid2

```c
#define mthid2(_val) mtspr(HID2,_val)
```

### mfhid4

```c
#define mfhid4() mfspr(HID4)
```

### mthid4

```c
#define mthid4(_val) mtspr(HID4,_val)
```

### _CPU_ISR_Disable

```c
#define _CPU_ISR_Disable(_isr_cookie)
```

### _CPU_ISR_Restore

```c
#define _CPU_ISR_Restore(_isr_cookie) PPCIrqUnlockByMsr(_isr_cookie)
```

### _CPU_ISR_Flash

```c
#define _CPU_ISR_Flash(_isr_cookie)
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `mfmsr` | `PPCMfmsr` |
| `mtmsr` | `PPCMtmsr` |
| `mfspr` | `PPCMfspr` |
| `mtspr` | `PPCMtspr` |
