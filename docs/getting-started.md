# Getting started

libogc is the layer between your program and the console. This page shows how to get it and how to build with it.

## Get it

With [Docker](https://docs.docker.com/get-started/get-docker/), one image has the compiler and libogc:

```sh
docker pull devkitpro/devkitppc:latest
```

Without Docker, follow [devkitPro's instructions](https://devkitpro.org/wiki/Getting_Started) and install the `gamecube-dev` packages. Use `wii-dev` for the Wii.

## Build a program

[Your first program](https://gamecube.guide/handbook/making/first-program/) in the Handbook has a whole program with its Makefile, and explains each line. It is made for libogc2. The same code works with libogc: change only the `include` line in the Makefile, as below.

A Makefile for the GameCube includes libogc's rules, which know the compiler, its options and how to make a DOL file:

```make
include $(DEVKITPPC)/gamecube_rules
```

Link `-logc` last, before `-lm`. Then run `make` in your project's folder:

```sh
docker run --rm -v "$PWD:/work" -w /work devkitpro/devkitppc:latest make
```

## The parts you meet first

| Header | What it does |
| --- | --- |
| [`gccore.h`](api/gccore.md) | Includes most of the others |
| [`ogc/video.h`](api/video.md) | Puts a picture on the television |
| [`ogc/pad.h`](api/pad.md) | Reads the controllers |
| [`ogc/gx.h`](api/gx.md) | Draws with the graphics chip |
| [`asndlib.h`](api/asndlib.md) | Plays sounds |
| [`ogc/card.h`](api/card.md) | Saves on a memory card |
| [`ogc/lwp.h`](api/lwp.md) | Runs threads |
| [`network.h`](api/network.md) | Uses the network |

## Next

- [Tools and libraries](https://gamecube.guide/handbook/making/tools/) compares libogc with libogc2.
- [How a game is put together](https://gamecube.guide/handbook/making/structure/) explains the loop, timing and memory.
- [All headers](api/README.md) lists the rest.
