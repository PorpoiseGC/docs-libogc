<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/bte/bd_addr.h . Do not edit: change the headers, or written/. -->

# bte/bd_addr.h

`#include <bte/bd_addr.h>`

## Macros

### BD_ADDR

```c
#define BD_ADDR(bdaddr, a, b, c, d, e, f)
```

### BD_ADDR_FROM_BYTES

```c
#define BD_ADDR_FROM_BYTES(bdaddr, bytes)
```

### BYTES_FROM_BD_ADDR

```c
#define BYTES_FROM_BD_ADDR(bytes, bdaddr)
```

### bd_addr_cmp

```c
#define bd_addr_cmp(addr1, addr2)
```

### bd_addr_set

```c
#define bd_addr_set(addr1, addr2)
```

## Structures

### bd_addr

```c
struct bd_addr {
  u8 addr[BD_ADDR_LEN];
};
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `BD_ADDR_LEN` | `6` |
| `BD_ADDR_ANY` | `(&(struct bd_addr){{0,0,0,0,0,0}})` |
| `BD_ADDR_LOCAL` | `(&(struct bd_addr){{0,0,0,0xff,0xff,0xff}})` |
