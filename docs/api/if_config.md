<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/if_config.h . Do not edit: change the headers, or written/. -->

# ogc/if_config.h

`#include <ogc/if_config.h>`

## Functions

### if_config

```c
s32 if_config(
    char *local_ip,
    char *netmask,
    char *gateway,
    bool use_dhcp,
    int max_retries
);
```

### if_configex

```c
s32 if_configex(
    struct in_addr *local_ip,
    struct in_addr *netmask,
    struct in_addr *gateway,
    bool use_dhcp,
    int max_retries
);
```
