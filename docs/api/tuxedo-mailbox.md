<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/mailbox.h . Do not edit: change the headers, or written/. -->

# tuxedo/mailbox.h

`#include <tuxedo/mailbox.h>`

## Functions

### KMailboxPrepare

```c
MK_INLINE void KMailboxPrepare(
    KMailbox *mb,
    uptr *slots,
    unsigned num_slots
);
```

### KMailboxTrySend

```c
bool KMailboxTrySend(KMailbox *mb, uptr message);
```

### KMailboxTryRecv

```c
bool KMailboxTryRecv(KMailbox *mb, uptr *out);
```

### KMailboxRecv

```c
uptr KMailboxRecv(KMailbox *mb);
```

## Structures

### KMailbox

```c
typedef struct KMailbox {
    uptr* slots;
    u16 num_slots;
    u16 cur_slot;
    u16 pending_slots;
    u8 send_waiters;
    u8 recv_waiters;
} KMailbox;
```

## Types

### KMailbox

```c
typedef MK_EXTERN_C_START struct KMailbox KMailbox;
```
