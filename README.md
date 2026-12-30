# libogc docs

[libogc](https://github.com/devkitPro/libogc) is devkitPro's C library for GameCube and Wii homebrew: graphics, video, controllers, sound, storage, network and threads.

These docs describe **[libogc v3.2.1](https://github.com/devkitPro/libogc/tree/959871c08ed80d1a63b258bc207218623ea1b0e5)**, of 2026-10-15.

The docs here are not the official ones. The libogc project does not maintain them.

- [Getting started](docs/getting-started.md): get the library and build a program.
- [Troubleshooting](docs/troubleshooting.md): what to do when it does not build or run.
- **The basics:** [the main loop](docs/main-loop.md), [text](docs/text.md), [drawing](docs/drawing.md), [controllers](docs/controllers.md), [sound](docs/sound.md) and [saving](docs/saving.md).
- **Go further:** [3D](docs/3d.md), [files on an SD card](docs/files.md), [network](docs/network.md), [discs](docs/discs.md), [memory](docs/memory.md), [time](docs/time.md), [threads](docs/threads.md) and [debugging](docs/debugging.md).
- **Sample programs:** [a ball that moves](docs/sample-ball.md), [a cube that turns](docs/sample-cube.md), [a counter that saves](docs/sample-counter.md) and [count in the background](docs/sample-primes.md).
- [API reference](docs/api/README.md): every public header, made from the comments in the headers.
- [Releases](docs/releases/README.md): what changed in each version of libogc.

## Take part

[CONTRIBUTING.md](CONTRIBUTING.md) says how to send a change, and [WRITING.md](WRITING.md) has the rules for the pages. [AGENTS.md](AGENTS.md) lists the generated files and the steps for an update.

## Regenerate

You need Node 22 or newer, git and Docker. Doxygen runs in a container, so you do not have to install it.

```sh
node tools/generate.mjs
```

The command downloads libogc at the commit in `library.json`, reads its headers, and writes `docs/api`, `toc.yaml`, the version at the top of this page, and the line `Reference:` below each C example. Do not edit those by hand. On the site, the edit button of an API page opens the header in libogc's own repository.

To document a newer version, change `commit`, `version` and `date` in `library.json`, then run it again. After changing only the generator, `node tools/generate.mjs --again` skips the download and Doxygen.

## Add a new release

Run the second tool:

```sh
node tools/releases.mjs
```

This gets the releases of libogc from GitHub, and the commits of versions without release notes from git. It writes `releases.json`, `docs/releases` and their part of `toc.yaml`. The releases do not depend on the version that the API reference describes. The tool tells you when a newer version exists. [AGENTS.md](AGENTS.md#update-to-a-new-version) has the steps for an update of everything.

## Describe a function

Many functions have no comment in the headers. Add a file named after the page to `written/`, such as `written/dvd.md`, with a `###` heading for each function. The generator puts your text on the page. It stops if the function is gone, or if the headers describe it.

The tools are the same in [docs-libogc2](https://github.com/PorpoiseGC/docs-libogc2). Change both.

## Test the examples

Every C example in `docs/` is tested. A code block that starts with ```` ```c NAME.c ```` is a whole program. Any other C example must be a part of a program, in `docs/` or in `tests/`, line for line. `tests/samples.py` has a test with the name of each program. The test tool builds the program with the Makefile from Getting started, runs it in Dolphin, presses the buttons, and compares the text on the TV:

```sh
python3 tools/test_samples.py
python3 tools/test_samples.py save list
python3 tools/test_samples.py --build
python3 tools/test_samples.py --build files --change sd:/=cardb:/
```

`--build` only builds the programs, into `.cache/samples/build/NAME/program.dol`. `--change OLD=NEW` replaces a text in the program first, for a try on a console with another card slot or address, and builds into `NAME-changed`. The tests of discs make their disc with `hdiutil`, so they need a Mac.

What a program gets from Swiss has its own tool. It starts `tests/swiss.c` with the real [Swiss](https://github.com/emukidid/swiss-gc/releases), and also needs a Mac:

```sh
python3 tools/test_samples.py --build swiss
python3 tools/test_swiss.py swiss_r2191.dol
```

You need Docker, ImageMagick and [gcdev](https://github.com/PorpoiseGC/gcdev) in the folder next to this one. A program without a test stops the tool, and so does an example that is in no program. `tests/claims.c` checks what the pages say about the library outside the programs.

## Licence

The descriptions from the headers belong to libogc's authors and are under [its licence](LICENSE-libogc.txt). They are rearranged here, not original. The tools and the rest of the text are under the [MIT licence](LICENSE).
