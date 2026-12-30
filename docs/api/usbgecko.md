<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/usbgecko.h . Do not edit: change the headers, or written/. -->

# ogc/usbgecko.h

`#include <ogc/usbgecko.h>`

## Functions

### usb_flush

```c
void usb_flush(s32 chn);
```

### usb_isgeckoalive

```c
int usb_isgeckoalive(s32 chn);
```

### usb_recvbuffer

```c
int usb_recvbuffer(s32 chn, void *buffer, int size);
```

### usb_sendbuffer

```c
int usb_sendbuffer(s32 chn, const void *buffer, int size);
```

### usb_recvbuffer_safe

```c
int usb_recvbuffer_safe(s32 chn, void *buffer, int size);
```

### usb_sendbuffer_safe

```c
int usb_sendbuffer_safe(s32 chn, const void *buffer, int size);
```

### usb_recvbuffer_ex

```c
int usb_recvbuffer_ex(s32 chn, void *buffer, int size, int retries);
```

### usb_sendbuffer_ex

```c
int usb_sendbuffer_ex(s32 chn, const void *buffer, int size, int retries);
```

### usb_recvbuffer_safe_ex

```c
int usb_recvbuffer_safe_ex(s32 chn, void *buffer, int size, int retries);
```

### usb_sendbuffer_safe_ex

```c
int usb_sendbuffer_safe_ex(
    s32 chn,
    const void *buffer,
    int size,
    int retries
);
```

### usb_flashread

```c
int usb_flashread(s32 chn, u32 offset, void *buffer, size_t length);
```

### usb_flashwrite

```c
int usb_flashwrite(s32 chn, u32 offset, const void *buffer, size_t length);
```

### usb_flashverify

```c
int usb_flashverify(s32 chn);
```
