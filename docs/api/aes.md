<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/aes.h . Do not edit: change the headers, or written/. -->

# ogc/aes.h

`#include <ogc/aes.h>`

**Wii only**

## Functions

### AES_Init

**Wii only**

```c
s32 AES_Init(void);
```

### AES_Close

**Wii only**

```c
s32 AES_Close(void);
```

### AES_Decrypt

**Wii only**

```c
s32 AES_Decrypt(
    const void *key,
    u32 key_size,
    void *iv,
    u32 iv_size,
    const void *in_data,
    void *out_data,
    u32 data_size
);
```

### AES_Encrypt

**Wii only**

```c
s32 AES_Encrypt(
    const void *key,
    u32 key_size,
    void *iv,
    u32 iv_size,
    const void *in_data,
    void *out_data,
    u32 data_size
);
```

## Constants

### Other constants

| Name | Value |  |
| --- | --- | --- |
| `AES_BLOCK_SIZE` | `0x10000` | Wii only |
