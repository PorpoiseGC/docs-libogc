<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/gcutil.h . Do not edit: change the headers, or written/. -->

# gcutil.h

`#include <gcutil.h>`

## Macros

### _SHIFTL

```c
#define _SHIFTL(v, s, w) ((u32) (((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
```

### _SHIFTR

```c
#define _SHIFTR(v, s, w) ((u32)(((u32)(v) >> (s)) & ((0x01 << (w)) - 1)))
```

### _ROTL

```c
#define _ROTL(v, s) (((u32)v<<s)|((u32)v>>(0x20-s)))
```
