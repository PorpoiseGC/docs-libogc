<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/wd.h . Do not edit: change the headers, or written/. -->

# ogc/wd.h

`#include <ogc/wd.h>`

## Functions

### NCD_LockWirelessDriver

```c
s32 NCD_LockWirelessDriver(void);
```

### NCD_UnlockWirelessDriver

```c
u32 NCD_UnlockWirelessDriver(s32 lockid);
```

### WD_Init

```c
int WD_Init(u8 mode);
```

### WD_Deinit

```c
void WD_Deinit(void);
```

### WD_GetInfo

```c
int WD_GetInfo(WDInfo *inf);
```

### WD_GetRadioLevel

```c
u8 WD_GetRadioLevel(BSSDescriptor *Bss);
```

### WD_Scan

```c
int WD_Scan(ScanParameters *settings, u8 *buff, u16 buffsize);
```

### WD_ScanOnce

```c
int WD_ScanOnce(ScanParameters *settings, u8 *buff, u16 buffsize);
```

### WD_GetNumberOfIEs

```c
u8 WD_GetNumberOfIEs(BSSDescriptor *Bss);
```

### WD_GetIELength

```c
int WD_GetIELength(BSSDescriptor *Bss, u8 ID);
```

### WD_GetIE

```c
int WD_GetIE(BSSDescriptor *Bss, u8 ID, u8 *buff, u8 buffsize);
```

### WD_SetDefaultScanParameters

```c
void WD_SetDefaultScanParameters(ScanParameters *set);
```

## Structures

### WDInfo

```c
struct WDInfo {
    u8 MAC[6];
    u16 EnableChannelsMask;
    u16 NTRallowedChannelsMask;
    u8 CountryCode[4];
    u8 channel;
    u8 initialized;
    u8 version[80];
    u8 unknown[48];
};
```

### ScanParameters

```c
struct ScanParameters {
    u16 ChannelBitmap;
    u16 MaxChannelTime;
    u8 BSSID[BSSID_LENGTH];
    u16 ScanType;
    u16 SSIDLength;
    u8 SSID[SSID_LENGTH];
    u8 SSIDMatchMask[6];
};
```

### BSSDescriptor

```c
struct BSSDescriptor {
    u16 length;
    u16 RSSI;
    u8 BSSID[6];
    u16 SSIDLength;
    u8 SSID[32];
    u16 Capabilities;
    u16 basic;
    u16 support;
    struct BSSDescriptor rateSet;
    u16 beacon_period;
    u16 DTIM_period;
    u16 channel;
    u16 CF_period;
    u16 CF_max_duration;
    u16 IEs_length;
};
```

### IE_hdr

```c
struct IE_hdr {
    u8 ID;
    u8 len;
};
```

## Types

### WDIOCTLV

```c
enum WDIOCTLV {
    IOCTLV_WD_INVALID = 0x1000,
    IOCTLV_WD_GET_MODE = 0x1001,
    IOCTLV_WD_SET_LINKSTATE = 0x1002,
    IOCTLV_WD_GET_LINKSTATE = 0x1003,
    IOCTLV_WD_SET_CONFIG = 0x1004,
    IOCTLV_WD_GET_CONFIG = 0x1005,
    IOCTLV_WD_CHANGE_BEACON = 0x1006,
    IOCTLV_WD_DISASSOC = 0x1007,
    IOCTLV_WD_MP_SEND_FRAME = 0x1008,
    IOCTLV_WD_SEND_FRAME = 0x1009,
    IOCTLV_WD_SCAN = 0x100a,
    IOCTLV_WD_CALL_WL = 0x100c,
    IOCTLV_WD_MEASURE_CHANNEL = 0x100b,
    IOCTLV_WD_GET_LASTERROR = 0x100d,
    IOCTLV_WD_GET_INFO = 0x100e,
    IOCTLV_WD_CHANGE_GAMEINFO = 0x100f,
    IOCTLV_WD_CHANGE_VTSF = 0x1010,
    IOCTLV_WD_RECV_FRAME = 0x8000,
    IOCTLV_WD_RECV_NOTIFICATION = 0x8001,
};
```

### MODES

```c
enum MODES {
    Unintialized = 0,
    DSCommunications = 1,
    NA0 = 2,
    AOSSAPScan = 3,
    NA1 = 4,
    NA2 = 5,
    NA3 = 6,
};
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `SSID_LENGTH` | `32` |
| `BSSID_LENGTH` | `6` |
| `CAPAB_SECURED_FLAG` | `0x10` |
| `IEID_SSID` | `0x0` |
| `IEID_VENDORSPECIFIC` | `0xDD` |
| `IEID_SECURITY` | `0x30` |
| `WD_SIGNAL_STRONG` | `3` |
| `WD_SIGNAL_NORMAL` | `2` |
| `WD_SIGNAL_FAIR` | `1` |
| `WD_SIGNAL_WEAK` | `0` |
