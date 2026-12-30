<!-- Made by tools/generate.mjs. Do not edit: change the headers, or written/. -->

# sys/mkdev.h

`#include <sys/mkdev.h>`

## Macros

### major

```c
#define major(dev)
```

### minor

```c
#define minor(dev)
```

### mkdev

```c
#define mkdev(ma, mi)
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `MINORBITS` | `20` |
| `MINORMASK` | `((1U << MINORBITS) - 1)` |
