<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/tuxedo/ppc/spr.h . Do not edit: change the headers, or written/. -->

# tuxedo/ppc/spr.h

`#include <tuxedo/ppc/spr.h>`

## Macros

### HID4_L2FM

```c
#define HID4_L2FM(_n) ((_n)<<(31-2))
```

### HID4_BPD

```c
#define HID4_BPD(_n) ((_n)<<(31-4))
```

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `PVR` | `287` |
| `HID0` | `1008` |
| `HID1` | `1009` |
| `HID2` | `920` |
| `HID4` | `1011` |
| `IBAT0U` | `528` |
| `IBAT0L` | `529` |
| `IBAT1U` | `530` |
| `IBAT1L` | `531` |
| `IBAT2U` | `532` |
| `IBAT2L` | `533` |
| `IBAT3U` | `534` |
| `IBAT3L` | `535` |
| `IBAT4U` | `560` |
| `IBAT4L` | `561` |
| `IBAT5U` | `562` |
| `IBAT5L` | `563` |
| `IBAT6U` | `564` |
| `IBAT6L` | `565` |
| `IBAT7U` | `566` |
| `IBAT7L` | `567` |
| `DBAT0U` | `536` |
| `DBAT0L` | `537` |
| `DBAT1U` | `538` |
| `DBAT1L` | `539` |
| `DBAT2U` | `540` |
| `DBAT2L` | `541` |
| `DBAT3U` | `542` |
| `DBAT3L` | `543` |
| `DBAT4U` | `568` |
| `DBAT4L` | `569` |
| `DBAT5U` | `570` |
| `DBAT5L` | `571` |
| `DBAT6U` | `572` |
| `DBAT6L` | `573` |
| `DBAT7U` | `574` |
| `DBAT7L` | `575` |
| `SDR1` | `25` |
| `SPRG0` | `272` |
| `SPRG1` | `273` |
| `SPRG2` | `274` |
| `SPRG3` | `275` |
| `DAR` | `19` |
| `DSISR` | `18` |
| `SRR0` | `26` |
| `SRR1` | `27` |
| `EAR` | `282` |
| `DABR` | `1013` |
| `WPAR` | `921` |
| `TBL` | `284` |
| `TBU` | `285` |
| `L2CR` | `1017` |
| `DEC` | `22` |
| `IABR` | `1010` |
| `DMAL` | `923` |
| `DMAU` | `922` |
| `GQR0` | `912` |
| `GQR1` | `913` |
| `UPMC1` | `937` |
| `UPMC2` | `938` |
| `UPMC3` | `941` |
| `UPMC4` | `942` |
| `UMMCR0` | `936` |
| `UMMCR1` | `940` |
| `USIA` | `939` |
| `PMC1` | `953` |
| `PMC2` | `954` |
| `PMC3` | `957` |
| `PMC4` | `958` |
| `MMCR0` | `952` |
| `MMCR1` | `956` |
| `SIA` | `955` |
| `THRM1` | `1020` |
| `THRM2` | `1021` |
| `THRM3` | `1022` |
| `TDCL` | `1012` |
| `TDCH` | `1018` |
| `ICTC` | `1019` |
| `MSR_POW` | `PPCBIT(13)` |
| `MSR_ILE` | `PPCBIT(15)` |
| `MSR_EE` | `PPCBIT(16)` |
| `MSR_PR` | `PPCBIT(17)` |
| `MSR_FP` | `PPCBIT(18)` |
| `MSR_ME` | `PPCBIT(19)` |
| `MSR_FE0` | `PPCBIT(20)` |
| `MSR_SE` | `PPCBIT(21)` |
| `MSR_BE` | `PPCBIT(22)` |
| `MSR_FE1` | `PPCBIT(23)` |
| `MSR_IP` | `PPCBIT(25)` |
| `MSR_IR` | `PPCBIT(26)` |
| `MSR_DR` | `PPCBIT(27)` |
| `MSR_PM` | `PPCBIT(29)` |
| `MSR_RI` | `PPCBIT(30)` |
| `MSR_LE` | `PPCBIT(31)` |
| `HID0_EMCP` | `PPCBIT(0)` |
| `HID0_DBP` | `PPCBIT(1)` |
| `HID0_EBA` | `PPCBIT(2)` |
| `HID0_EBD` | `PPCBIT(3)` |
| `HID0_BCLK` | `PPCBIT(4)` |
| `HID0_ECLK` | `PPCBIT(6)` |
| `HID0_PAR` | `PPCBIT(7)` |
| `HID0_DOZE` | `PPCBIT(8)` |
| `HID0_NAP` | `PPCBIT(9)` |
| `HID0_SLEEP` | `PPCBIT(10)` |
| `HID0_DPM` | `PPCBIT(11)` |
| `HID0_NHR` | `PPCBIT(15)` |
| `HID0_ICE` | `PPCBIT(16)` |
| `HID0_DCE` | `PPCBIT(17)` |
| `HID0_ILOCK` | `PPCBIT(18)` |
| `HID0_DLOCK` | `PPCBIT(19)` |
| `HID0_ICFI` | `PPCBIT(20)` |
| `HID0_DCFI` | `PPCBIT(21)` |
| `HID0_SPD` | `PPCBIT(22)` |
| `HID0_IFEM` | `PPCBIT(23)` |
| `HID0_SGE` | `PPCBIT(24)` |
| `HID0_DCFA` | `PPCBIT(25)` |
| `HID0_BTIC` | `PPCBIT(26)` |
| `HID0_ABE` | `PPCBIT(28)` |
| `HID0_BHT` | `PPCBIT(29)` |
| `HID0_NOOPTI` | `PPCBIT(31)` |
| `HID2_LSQE` | `PPCBIT(0)` |
| `HID2_WPE` | `PPCBIT(1)` |
| `HID2_PSE` | `PPCBIT(2)` |
| `HID2_LCE` | `PPCBIT(3)` |
| `HID2_DCHERR` | `PPCBIT(8)` |
| `HID2_DNCERR` | `PPCBIT(9)` |
| `HID2_DCMERR` | `PPCBIT(10)` |
| `HID2_DQOERR` | `PPCBIT(11)` |
| `HID2_DCHEE` | `PPCBIT(12)` |
| `HID2_DNCEE` | `PPCBIT(13)` |
| `HID2_DCMEE` | `PPCBIT(14)` |
| `HID2_DQOEE` | `PPCBIT(15)` |
| `HID4_H4A` | `PPCBIT(0)` |
| `HID4_BCO` | `PPCBIT(5)` |
| `HID4_SBE` | `PPCBIT(6)` |
| `HID4_ST0` | `PPCBIT(7)` |
| `HID4_LPE` | `PPCBIT(8)` |
| `HID4_DBP` | `PPCBIT(9)` |
| `HID4_L2MUM` | `PPCBIT(10)` |
| `HID4_L2CFI` | `PPCBIT(11)` |
| `L2CR_L2E` | `PPCBIT(0)` |
| `L2CR_L2CE` | `PPCBIT(1)` |
| `L2CR_L2DO` | `PPCBIT(9)` |
| `L2CR_L2I` | `PPCBIT(10)` |
| `L2CR_L2WT` | `PPCBIT(12)` |
| `L2CR_L2TS` | `PPCBIT(13)` |
| `L2CR_L2IP` | `PPCBIT(31)` |
