<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/ppc/cache.h . Do not edit: change the headers, or written/. -->

# tuxedo/ppc/cache.h

`#include <tuxedo/ppc/cache.h>`

## Functions

### PPCDCacheFlushAsync

```c
MK_EXTERN_C_START void PPCDCacheFlushAsync(
    const volatile void *buf,
    size_t size
);
```

### PPCDCacheFlush

```c
MK_INLINE void PPCDCacheFlush(const volatile void *buf, size_t size);
```

### PPCDCacheStoreAsync

```c
void PPCDCacheStoreAsync(const volatile void *buf, size_t size);
```

### PPCDCacheStore

```c
MK_INLINE void PPCDCacheStore(const volatile void *buf, size_t size);
```

### PPCDCacheTouch

```c
void PPCDCacheTouch(const volatile void *buf, size_t size);
```

### PPCDCacheZero

```c
void PPCDCacheZero(const volatile void *buf, size_t size);
```

### PPCDCacheInvalidate

```c
void PPCDCacheInvalidate(const volatile void *buf, size_t size);
```

### PPCICacheInvalidate

```c
void PPCICacheInvalidate(const volatile void *buf, size_t size);
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `PPC_L1_CACHE_SZ` | `0x8000` |
| `PPC_L1_CACHE_LOG2` | `15` |
| `PPC_L1_CACHE_LINE_SZ` | `0x20` |
| `PPC_L1_CACHE_LINE_LOG2` | `5` |
| `PPC_L1_CACHE_WAYS` | `8` |
| `PPC_L1_CACHE_WAYS_LOG2` | `3` |
| `PPC_L2_CACHE_SZ` | `0x40000` |
| `PPC_L2_CACHE_LOG2` | `18` |
| `PPC_L2_CACHE_WAYS` | `2` |
| `PPC_L2_CACHE_WAYS_LOG2` | `1` |
