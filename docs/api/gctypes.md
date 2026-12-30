<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/gctypes.h . Do not edit: change the headers, or written/. -->

# gctypes.h

`#include <gctypes.h>`

Data type definitions.

## Structures

### __argv

```c
struct __argv {
    int argvMagic;
    char *commandLine;
    int length;
    int argc;
    char **argv;
    char **endARGV;
};
```

argv structure

structure used to set up argc/argv

| Field | Meaning |
| --- | --- |
| `argvMagic` | argv magic number, set to 0x5f617267 ('\_arg') if valid |
| `commandLine` | base address of command line, set of null terminated strings |
| `length` | total length of command line |

## Types

### sfp16

```c
typedef s16 sfp16;
```

signed 8:8 fixed point

### sfp32

```c
typedef s32 sfp32;
```

signed 20:8 fixed point

### ufp16

```c
typedef u16 ufp16;
```

unsigned 8:8 fixed point

### ufp32

```c
typedef u32 ufp32;
```

unsigned 24:8 fixed point

### f32

```c
typedef float f32;
```

### f64

```c
typedef double f64;
```

### vf32

```c
typedef volatile float vf32;
```

### vf64

```c
typedef volatile double vf64;
```

## Variables

| Name | Type | Meaning |
| --- | --- | --- |
| `__system_argv` | `struct __argv *` | Default location for the system argv structure. |

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `LITTLE_ENDIAN` | `3412` |
| `BIG_ENDIAN` | `1234` |
| `BYTE_ORDER` | `BIG_ENDIAN` |
| `ARGV_MAGIC` | `0x5f617267` |
