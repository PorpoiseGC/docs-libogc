<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/modplay/defines.h . Do not edit: change the headers, or written/. -->

# modplay/defines.h

`#include <modplay/defines.h>`

## Structures

### union_word

```c
union union_word {
    u8 high;
    u8 low;
    struct union_word abyte;
    u16 aword;
};
```

### union_dword

```c
union union_dword {
    u16 high;
    u16 low;
    struct union_dword aword;
    u32 adword;
};
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `BOOL` | `u32` |
| `TRUE` | `1` |
| `FALSE` | `0` |
| `NULL` | `0` |
