<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/disc_io.h . Do not edit: change the headers, or written/. -->

# ogc/disc_io.h

`#include <ogc/disc_io.h>`

## Structures

### DISC_INTERFACE

```c
struct DISC_INTERFACE_STRUCT {
    unsigned long ioType;
    unsigned long features;
    FN_MEDIUM_STARTUP startup;
    FN_MEDIUM_ISINSERTED isInserted;
    FN_MEDIUM_READSECTORS readSectors;
    FN_MEDIUM_WRITESECTORS writeSectors;
    FN_MEDIUM_CLEARSTATUS clearStatus;
    FN_MEDIUM_SHUTDOWN shutdown;
};
typedef struct DISC_INTERFACE_STRUCT DISC_INTERFACE;
```

## Types

### sec_t

```c
typedef uint32_t sec_t;
```

### FN_MEDIUM_STARTUP

```c
typedef bool(* FN_MEDIUM_STARTUP) (void);
```

### FN_MEDIUM_ISINSERTED

```c
typedef bool(* FN_MEDIUM_ISINSERTED) (void);
```

### FN_MEDIUM_READSECTORS

```c
typedef bool(* FN_MEDIUM_READSECTORS) (sec_t sector, sec_t numSectors, void *buffer);
```

### FN_MEDIUM_WRITESECTORS

```c
typedef bool(* FN_MEDIUM_WRITESECTORS) (sec_t sector, sec_t numSectors, const void *buffer);
```

### FN_MEDIUM_CLEARSTATUS

```c
typedef bool(* FN_MEDIUM_CLEARSTATUS) (void);
```

### FN_MEDIUM_SHUTDOWN

```c
typedef bool(* FN_MEDIUM_SHUTDOWN) (void);
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `FEATURE_MEDIUM_CANREAD` | `0x00000001` |
| `FEATURE_MEDIUM_CANWRITE` | `0x00000002` |
| `FEATURE_GAMECUBE_SLOTA` | `0x00000010` |
| `FEATURE_GAMECUBE_SLOTB` | `0x00000020` |
| `FEATURE_GAMECUBE_DVD` | `0x00000040` |
| `FEATURE_GAMECUBE_PORT2` | `0x00000080` |
| `FEATURE_WII_SD` | `0x00000100` |
| `FEATURE_WII_USB` | `0x00000200` |
| `FEATURE_WII_DVD` | `0x00000400` |
