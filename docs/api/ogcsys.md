<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogcsys.h . Do not edit: change the headers, or written/. -->

# ogcsys.h

`#include <ogcsys.h>`

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `TB_BUS_CLOCK` | `PPC_BUS_CLOCK` |
| `TB_CORE_CLOCK` | `PPC_CORE_CLOCK` |
| `TB_TIMER_CLOCK` | `(TB_BUS_CLOCK/4000)` |
| `TB_MSPERSEC` | `1000` |
| `TB_USPERSEC` | `1000000` |
| `TB_NSPERSEC` | `1000000000` |
| `TB_NSPERMS` | `1000000` |
| `TB_NSPERUS` | `1000` |
| `TB_USPERTICK` | `10000` |
| `TB_SECSPERMIN` | `60` |
| `TB_MINSPERHR` | `60` |
| `TB_MONSPERYR` | `12` |
| `TB_DAYSPERYR` | `365` |
| `TB_HRSPERDAY` | `24` |
| `TB_SECSPERDAY` | `(TB_SECSPERMIN*TB_MINSPERHR*TB_HRSPERDAY)` |
| `TB_SECSPERNYR` | `(365*TB_SECSPERDAY)` |
