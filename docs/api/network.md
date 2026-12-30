<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/network.h . Do not edit: change the headers, or written/. -->

# network.h

`#include <network.h>`

## Functions

### inet_addr

```c
u32 inet_addr(const char *cp);
```

### net_init

```c
s32 net_init(void);
```

### net_init_async

**Wii only**

```c
s32 net_init_async(netcallback cb, void *usrdata);
```

### net_get_status

**Wii only**

```c
s32 net_get_status(void);
```

### net_wc24cleanup

**Wii only**

```c
void net_wc24cleanup(void);
```

### net_get_mac_address

```c
s32 net_get_mac_address(void *mac_buf);
```

### net_deinit

```c
void net_deinit(void);
```

### _net_convert_error

```c
s32 _net_convert_error(s32 ios_retval);
```

### net_gethostip

```c
u32 net_gethostip(void);
```

### net_socket

```c
s32 net_socket(u32 domain, u32 type, u32 protocol);
```

### net_bind

```c
s32 net_bind(s32 s, struct sockaddr *name, socklen_t namelen);
```

### net_listen

```c
s32 net_listen(s32 s, u32 backlog);
```

### net_accept

```c
s32 net_accept(s32 s, struct sockaddr *addr, socklen_t *addrlen);
```

### net_connect

```c
s32 net_connect(s32 s, struct sockaddr *, socklen_t);
```

### net_write

```c
s32 net_write(s32 s, const void *data, s32 size);
```

### net_send

```c
s32 net_send(s32 s, const void *data, s32 size, u32 flags);
```

### net_sendto

```c
s32 net_sendto(
    s32 s,
    const void *data,
    s32 len,
    u32 flags,
    struct sockaddr *to,
    socklen_t tolen
);
```

### net_recv

```c
s32 net_recv(s32 s, void *mem, s32 len, u32 flags);
```

### net_recvfrom

```c
s32 net_recvfrom(
    s32 s,
    void *mem,
    s32 len,
    u32 flags,
    struct sockaddr *from,
    socklen_t *fromlen
);
```

### net_read

```c
s32 net_read(s32 s, void *mem, s32 len);
```

### net_close

```c
s32 net_close(s32 s);
```

### net_select

```c
s32 net_select(
    s32 maxfdp1,
    fd_set *readset,
    fd_set *writeset,
    fd_set *exceptset,
    struct timeval *timeout
);
```

### net_getsockopt

```c
s32 net_getsockopt(
    s32 s,
    u32 level,
    u32 optname,
    const void *optval,
    socklen_t *optlen
);
```

### net_setsockopt

```c
s32 net_setsockopt(
    s32 s,
    u32 level,
    u32 optname,
    const void *optval,
    socklen_t optlen
);
```

### net_getsockname

```c
s32 net_getsockname(s32 s, struct sockaddr *addr, socklen_t *addrlen);
```

### net_ioctl

```c
s32 net_ioctl(s32 s, u32 cmd, void *argp);
```

### net_fcntl

```c
s32 net_fcntl(s32 s, u32 cmd, u32 flags);
```

### net_poll

```c
s32 net_poll(struct pollsd *sds, s32 nsds, s32 timeout);
```

### net_shutdown

```c
s32 net_shutdown(s32 s, u32 how);
```

### net_gethostbyname

```c
struct hostent *net_gethostbyname(const char *addrString);
```

## Macros

### IPTOS_TOS

```c
#define IPTOS_TOS(tos) ((tos) & IPTOS_TOS_MASK)
```

### IPTOS_PREC

```c
#define IPTOS_PREC(tos) ((tos) & IPTOS_PREC_MASK)
```

### FD_SET

```c
#define FD_SET(n, p) ((p)->fd_bits[(n)/8] |=  (1 << ((n) & 7)))
```

### FD_CLR

```c
#define FD_CLR(n, p) ((p)->fd_bits[(n)/8] &= ~(1 << ((n) & 7)))
```

### FD_ISSET

```c
#define FD_ISSET(n, p) ((p)->fd_bits[(n)/8] &   (1 << ((n) & 7)))
```

### FD_ZERO

```c
#define FD_ZERO(p) memset((void*)(p),0,sizeof(*(p)))
```

### IP4_ADDR

```c
#define IP4_ADDR(ipaddr, a, b, c, d) (ipaddr)->s_addr = htonl(((u32)(a&0xff)<<24)|((u32)(b&0xff)<<16)|((u32)(c&0xff)<<8)|(u32)(d&0xff))
```

### ip4_addr1

```c
#define ip4_addr1(ipaddr) ((u32)(ntohl((ipaddr)->s_addr) >> 24) & 0xff)
```

### ip4_addr2

```c
#define ip4_addr2(ipaddr) ((u32)(ntohl((ipaddr)->s_addr) >> 16) & 0xff)
```

### ip4_addr3

```c
#define ip4_addr3(ipaddr) ((u32)(ntohl((ipaddr)->s_addr) >> 8) & 0xff)
```

### ip4_addr4

```c
#define ip4_addr4(ipaddr) ((u32)(ntohl((ipaddr)->s_addr)) & 0xff)
```

## Structures

### fd_set

```c
  typedef struct fd_set {
    u8 fd_bits [(FD_SETSIZE+7)/8];
  } fd_set;
```

### pollsd

```c
struct pollsd {
    s32 socket;
    u32 events;
    u32 revents;
};
```

## Types

### netcallback

**Wii only**

```c
typedef s32(* netcallback) (s32 result, void *usrdata);
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `INVALID_SOCKET` | `(~0)` |
| `SOCKET_ERROR` | `(-1)` |
| `SOCK_STREAM` | `1` |
| `SOCK_DGRAM` | `2` |
| `SOCK_RAW` | `3` |
| `SO_DEBUG` | `0x0001 /* turn on debugging info recording */` |
| `SO_ACCEPTCONN` | `0x0002 /* socket has had listen() */` |
| `SO_REUSEADDR` | `0x0004 /* allow local address reuse */` |
| `SO_KEEPALIVE` | `0x0008 /* keep connections alive */` |
| `SO_DONTROUTE` | `0x0010 /* just use interface addresses */` |
| `SO_BROADCAST` | `0x0020 /* permit sending of broadcast msgs */` |
| `SO_USELOOPBACK` | `0x0040 /* bypass hardware when possible */` |
| `SO_LINGER` | `0x0080 /* linger on close if data present */` |
| `SO_OOBINLINE` | `0x0100 /* leave received OOB data in line */` |
| `SO_REUSEPORT` | `0x0200 /* allow local address & port reuse */` |
| `SO_DONTLINGER` | `(int)(~SO_LINGER)` |
| `SO_SNDBUF` | `0x1001 /* send buffer size */` |
| `SO_RCVBUF` | `0x1002 /* receive buffer size */` |
| `SO_SNDLOWAT` | `0x1003 /* send low-water mark */` |
| `SO_RCVLOWAT` | `0x1004 /* receive low-water mark */` |
| `SO_SNDTIMEO` | `0x1005 /* send timeout */` |
| `SO_RCVTIMEO` | `0x1006 /* receive timeout */` |
| `SO_ERROR` | `0x1007 /* get error status and clear */` |
| `SO_TYPE` | `0x1008 /* get socket type */` |
| `IPTOS_TOS_MASK` | `0x1E` |
| `IPTOS_LOWDELAY` | `0x10` |
| `IPTOS_THROUGHPUT` | `0x08` |
| `IPTOS_RELIABILITY` | `0x04` |
| `IPTOS_LOWCOST` | `0x02` |
| `IPTOS_MINCOST` | `IPTOS_LOWCOST` |
| `IPTOS_PREC_MASK` | `0xe0` |
| `IPTOS_PREC_NETCONTROL` | `0xe0` |
| `IPTOS_PREC_INTERNETCONTROL` | `0xc0` |
| `IPTOS_PREC_CRITIC_ECP` | `0xa0` |
| `IPTOS_PREC_FLASHOVERRIDE` | `0x80` |
| `IPTOS_PREC_FLASH` | `0x60` |
| `IPTOS_PREC_IMMEDIATE` | `0x40` |
| `IPTOS_PREC_PRIORITY` | `0x20` |
| `IPTOS_PREC_ROUTINE` | `0x00` |
| `O_NONBLOCK` | `04000U` |
| `FD_SETSIZE` | `16` |
| `TCP_NODELAY` | `0x01 /* don't delay send to coalesce packets */` |
| `TCP_KEEPALIVE` | `0x02 /* send KEEPALIVE probes when idle for pcb->keepalive miliseconds */` |
| `socklen_t` | `u32` |
| `h_addr` | `h_addr_list[0]` |
