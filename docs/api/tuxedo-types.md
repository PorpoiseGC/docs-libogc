<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/types.h . Do not edit: change the headers, or written/. -->

# tuxedo/types.h

`#include <tuxedo/types.h>`

## Macros

### MK_DUMMY

```c
#define MK_DUMMY(_x) (void)(_x)
```

Macro used to explicitly express that a given variable is unused.

### MK_STRUCT_ALIGN

```c
#define MK_STRUCT_ALIGN(_align) __attribute__((aligned(_align)))
```

Overrides the alignment requirement of a structure.

> [!NOTE]
> This macro arises from differences in behavior between C and C++ regarding the \`alignas\` specifier. In C++ alignas can be used for this purpose, while in C it cannot.

### MK_ASSUME

```c
#define MK_ASSUME(_expr) do { if (!(_expr)) __builtin_unreachable(); } while (0)
```

Hints the compiler to optimize the code using the given expression, which is assumed to always be true.

## Types

### u8

```c
typedef uint8_t u8;
```

8-bit unsigned integer.

### u16

```c
typedef uint16_t u16;
```

16-bit unsigned integer.

### u32

```c
typedef uint32_t u32;
```

32-bit unsigned integer.

### u64

```c
typedef uint64_t u64;
```

64-bit unsigned integer.

### uptr

```c
typedef uintptr_t uptr;
```

Pointer-sized unsigned integer.

### s8

```c
typedef int8_t s8;
```

8-bit signed integer.

### s16

```c
typedef int16_t s16;
```

16-bit signed integer.

### s32

```c
typedef int32_t s32;
```

32-bit signed integer.

### s64

```c
typedef int64_t s64;
```

64-bit signed integer.

### sptr

```c
typedef intptr_t sptr;
```

Pointer-sized signed integer.

### vu8

```c
typedef volatile u8 vu8;
```

8-bit volatile unsigned integer.

### vu16

```c
typedef volatile u16 vu16;
```

16-bit volatile unsigned integer.

### vu32

```c
typedef volatile u32 vu32;
```

32-bit volatile unsigned integer.

### vu64

```c
typedef volatile u64 vu64;
```

64-bit volatile unsigned integer.

### vuptr

```c
typedef volatile uptr vuptr;
```

Pointer-sized volatile unsigned integer.

### vs8

```c
typedef volatile s8 vs8;
```

8-bit volatile signed integer.

### vs16

```c
typedef volatile s16 vs16;
```

16-bit volatile signed integer.

### vs32

```c
typedef volatile s32 vs32;
```

32-bit volatile signed integer.

### vs64

```c
typedef volatile s64 vs64;
```

64-bit volatile signed integer.

### vsptr

```c
typedef volatile sptr vsptr;
```

Pointer-sized volatile signed integer.

## Constants

### Other constants

| Name | Value | Meaning |
| --- | --- | --- |
| `MK_PACKED` | `__attribute__((packed))` | Disables struct member alignment ("packs" a struct). |
| `MK_DEPRECATED` | `__attribute__((deprecated))` | Marks something as deprecated. |
| `MK_INLINE` | `__attribute__((always_inline)) static inline` | Marks a small, utility function whose contents will be inserted into the caller ("inlined"). |
| `MK_NOINLINE` | `__attribute__((noinline))` | Marks a function as never being eligible for automatic inlining by the compiler. |
| `MK_NORETURN` | `__attribute__((noreturn))` | Marks a function as never returning to the caller. |
| `MK_PURE` | `__attribute__((pure))` | Marks a function as pure. |
| `MK_WEAK` | `__attribute__((weak))` | Marks a function or global as being overridable by other object files. |
| `MK_CONSTEXPR` | `MK_INLINE` | Similar to [`MK_INLINE`](#other-constants), but also marking the function as eligible for compile-time evaluation. > [!NOTE] > When compiling as C++, this macro adds the \`constexpr\` specifier, allowing the defined function to work from constexpr contexts. In C, this macro is otherwise identical to [`MK_INLINE`](#other-constants). |
