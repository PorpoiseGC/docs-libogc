<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/message.h . Do not edit: change the headers, or written/. -->

# ogc/message.h

`#include <ogc/message.h>`

Thread subsystem II.

## Functions

### MQ_Init

```c
s32 MQ_Init(mqbox_t *mqbox, u32 count);
```

Initializes a message queue.

| Parameter | Meaning |
| --- | --- |
| `mqbox` | *Written to.* pointer to the [`mqbox_t`](#mqbox_t) handle. |
| `count` | maximum number of messages the queue can hold |

**Returns** 0 on success, \<0 on error

### MQ_Close

```c
void MQ_Close(mqbox_t mqbox);
```

Closes the message queue and releases all memory.

| Parameter | Meaning |
| --- | --- |
| `mqbox` | handle to the [`mqbox_t`](#mqbox_t) structure. |

### MQ_Send

```c
BOOL MQ_Send(mqbox_t mqbox, mqmsg_t msg, u32 flags);
```

Sends a message to the given message queue.

| Parameter | Meaning |
| --- | --- |
| `mqbox` | [`mqbox_t`](#mqbox_t) handle to the message queue |
| `msg` | message to send |
| `flags` | message flags (MQ_MSG_BLOCK, MQ_MSG_NOBLOCK) |

**Returns** bool result

### MQ_Jam

```c
BOOL MQ_Jam(mqbox_t mqbox, mqmsg_t msg, u32 flags);
```

Sends a message to the given message queue and jams it in front of the queue.

| Parameter | Meaning |
| --- | --- |
| `mqbox` | [`mqbox_t`](#mqbox_t) handle to the message queue |
| `msg` | message to send |
| `flags` | message flags (MQ_MSG_BLOCK, MQ_MSG_NOBLOCK) |

**Returns** bool result

### MQ_Receive

```c
BOOL MQ_Receive(mqbox_t mqbox, mqmsg_t *msg, u32 flags);
```

Sends a message to the given message queue.

| Parameter | Meaning |
| --- | --- |
| `mqbox` | [`mqbox_t`](#mqbox_t) handle to the message queue |
| `msg` | pointer to a mqmsg_t_t-type message to receive. |
| `flags` | message flags (MQ_MSG_BLOCK, MQ_MSG_NOBLOCK) |

**Returns** bool result

## Types

### mqbox_t

```c
typedef u32 mqbox_t;
```

typedef for the message queue handle

### mqmsg_t

```c
typedef void* mqmsg_t;
```

typedef for the message pointer

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `MQ_BOX_NULL` | `0xffffffff` |
| `MQ_ERROR_SUCCESSFUL` | `0` |
| `MQ_ERROR_TOOMANY` | `-5` |
| `MQ_MSG_BLOCK` | `0` |
| `MQ_MSG_NOBLOCK` | `1` |
