<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/sys/mkdev.h . Do not edit: change the headers, or written/. -->

# sys/mkdev.h

`#include <sys/mkdev.h>`

## Macros

### major

```c
#define major(dev) ((unsigned int) ((dev) >> MINORBITS))
```

### minor

```c
#define minor(dev) ((unsigned int) ((dev) & MINORMASK))
```

### mkdev

```c
#define mkdev(ma, mi) (((ma) << MINORBITS) | (mi))
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `MINORBITS` | `20` |
| `MINORMASK` | `((1U << MINORBITS) - 1)` |
