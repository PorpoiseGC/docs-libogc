<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/sha.h . Do not edit: change the headers, or written/. -->

# ogc/sha.h

`#include <ogc/sha.h>`

**Wii only**

## Functions

### SHA_Init

**Wii only**

```c
s32 SHA_Init(void);
```

Initializes the SHA1 subsystem. This call could be done in the early stages of your main()

**Returns** 0 or higher on success, otherwise the returned error code

### SHA_Close

**Wii only**

```c
s32 SHA_Close(void);
```

Closes the SHA1 subsystem handlers. This call could be done when exiting your application or before reloading IOS.

**Returns** 0 or higher on success, otherwise the returned error code

### SHA_Calculate

**Wii only**

```c
s32 SHA_Calculate(
    const void *data,
    const u32 data_size,
    void *message_digest
);
```

Calculates the SHA1 hash of the given data, and puts it in message_digest.

| Parameter | Meaning |
| --- | --- |
| `data` | pointer to the data to hash. if it is not 64-byte aligned an internal buffer will be used |
| `data_size` | size of the data to hash |
| `message_digest` | *Written to.* pointer to where to write the hash to |

**Returns** 0 or higher on success, otherwise the returned error code

### SHA_InitializeContext

**Wii only**

```c
s32 SHA_InitializeContext(const sha_context *context);
```

### SHA_Input

**Wii only**

```c
s32 SHA_Input(
    const sha_context *context,
    const void *data,
    const u32 data_size
);
```

Adds data to the given [`sha_context`](#sha_context) and hashes it.

| Parameter | Meaning |
| --- | --- |
| `context` | pointer to the [`sha_context`](#sha_context) to use |
| `data` | pointer to the data to hash. if it is not 64-byte aligned an internal buffer will be used |
| `data_size` | size of the data to hash |

**Returns** 0 or higher on success, otherwise the returned error code

### SHA_Finalize

**Wii only**

```c
s32 SHA_Finalize(
    const sha_context *context,
    const void *data,
    const u32 data_size,
    void *message_digest
);
```

Calculates the final SHA1 hash of the given context and last data, and puts it in message_digest.

| Parameter | Meaning |
| --- | --- |
| `context` | pointer to the [`sha_context`](#sha_context) to use |
| `data` | pointer to the data to hash. if it is not 64-byte aligned an internal buffer will be used |
| `data_size` | size of the data to hash |
| `message_digest` | *Written to.* pointer to where to write the final SHA1 hash to |

**Returns** 0 or higher on success, otherwise the returned error code

## Structures

### sha_context

**Wii only**

```c
struct sha_context {
    u32 states[5];
    u32 upper_length;
    u32 lower_length;
};
```

## Constants

### Other constants

| Name | Value |  |
| --- | --- | --- |
| `SHA_MSGBLOCK_SIZE` | `0x10000` | Wii only |
