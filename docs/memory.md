# Memory

Share memory with the hardware without surprises, and use the second memory of the console. The references are for the [cache](api/cache.md) and the [sound memory](api/aram.md).

The GameCube has 24 MB of main memory for your program, its data and two framebuffers, which hold what the TV shows. Nothing protects one part from another: a write to the wrong address changes something else, and the program may crash much later.

## Get memory

`malloc` and `free` work as on a computer. When memory runs out, `malloc` returns `NULL`, so check for it.

Use `memalign` for data that the graphics, sound, disc or card hardware reads or writes:

```c
u8 *buffer = memalign(32, SIZE);
```

For a variable that is there all the time:

```c
static u8 table[SIZE] ATTRIBUTE_ALIGN(32);
```

Reference: [`ATTRIBUTE_ALIGN`](api/machine-processor.md#attribute_align)

Many small `malloc` and `free` calls leave gaps, and a large piece may then not fit. Get large memory once, and [give it back all at once](https://gamecube.guide/handbook/making/structure/#give-memory-back-all-at-once), such as after a level.

## Share memory with the hardware

The processor keeps the data that it uses in a cache. The rest of the hardware sees only main memory. Tell the cache each time one side gives data to the other:

| Before | Call |
| --- | --- |
| The hardware reads what you wrote | [`DCFlushRange`](api/cache.md#dcflushrange) or [`DCStoreRange`](api/cache.md#dcstorerange) |
| The hardware writes and you read the result | [`DCInvalidateRange`](api/cache.md#dcinvalidaterange), and do not touch the memory until the hardware is done |
| You run code that you loaded | [`DCFlushRange`](api/cache.md#dcflushrange), and then [`ICInvalidateRange`](api/cache.md#icinvalidaterange) |

The cache works in pieces of 32 bytes. If your data does not start and end on such a piece, [`DCInvalidateRange`](api/cache.md#dcinvalidaterange) also throws away what you wrote next to it. Align data for the hardware to 32 bytes for this reason.

The card, disc and ASND functions call these for you. GX does not.

[Dolphin](https://dolphin-emu.org/) usually leaves the cache out, so a missing call shows only on a console.

## Use the sound memory

The console has 16 MB more, called ARAM. The processor cannot use it directly. Copy data there that you need only sometimes, such as the next level:

```c
AR_Init(NULL, 0);
u32 address = AR_GetBaseAddress();
```

Reference: [`AR_Init`](api/aram.md#ar_init), [`AR_GetBaseAddress`](api/aram.md#ar_getbaseaddress)

```c
DCFlushRange(table, SIZE);
AR_StartDMA(AR_MRAMTOARAM, (u32)table, address, SIZE);
while (AR_GetDMAStatus())
	;
```

Reference: [`DCFlushRange`](api/cache.md#dcflushrange), [`AR_StartDMA`](api/aram.md#ar_startdma), [`AR_MRAMTOARAM`](api/aram.md#aram-dma-transfer-direction), [`AR_GetDMAStatus`](api/aram.md#ar_getdmastatus)

To get it back:

```c
DCInvalidateRange(buffer, SIZE);
AR_StartDMA(AR_ARAMTOMRAM, (u32)buffer, address, SIZE);
while (AR_GetDMAStatus())
	;
```

Reference: [`DCInvalidateRange`](api/cache.md#dcinvalidaterange), [`AR_StartDMA`](api/aram.md#ar_startdma), [`AR_ARAMTOMRAM`](api/aram.md#aram-dma-transfer-direction), [`AR_GetDMAStatus`](api/aram.md#ar_getdmastatus)

The addresses and the length are multiples of 32. The memory begins at [`AR_GetBaseAddress`](api/aram.md#ar_getbaseaddress), because the first part is reserved.

[Memory](https://gamecube.guide/handbook/hardware/memory/) in the Handbook explains both kinds.
