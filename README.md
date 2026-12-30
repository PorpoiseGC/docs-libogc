# libogc docs

[libogc](https://github.com/devkitPro/libogc) is devkitPro's C library for GameCube and Wii homebrew: graphics, video, controllers, sound, storage, network and threads.

These docs describe **[libogc v3.2.1](https://github.com/devkitPro/libogc/tree/959871c08ed80d1a63b258bc207218623ea1b0e5)**, of 2026-10-15.

These are not the official docs. The libogc project does not maintain them.

- [Getting started](docs/getting-started.md): get the library and build a program.
- [API reference](docs/api/README.md): every public header, made from the comments in the headers.

## Regenerate

You need Node 22 or newer, git and Docker. Doxygen runs in a container, so you do not have to install it.

```sh
node tools/generate.mjs
```

This downloads libogc at the commit in `library.json`, reads its headers, and writes `docs/api`, `toc.yaml` and the version at the top of this page. Do not edit those by hand.

To document a newer version, change `commit`, `version` and `date` in `library.json`, then run it again. After changing only the generator, `node tools/generate.mjs --again` skips the download and Doxygen.

## Describe a function

Many functions have no comment in the headers. Add a file named after the page to `written/`, such as `written/dvd.md`, with a `###` heading for each function. The generator puts your text on the page. It stops if the function is gone, or if the headers describe it now.

The tools are the same in [docs-libogc2](https://github.com/PorpoiseGC/docs-libogc2). Change both.

## Licence

The descriptions from the headers belong to libogc's authors and are under [its licence](LICENSE-libogc.txt). They are rearranged here, not original. The tools and the rest of the text are under the [MIT licence](LICENSE).
