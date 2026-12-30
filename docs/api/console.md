<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/console.h . Do not edit: change the headers, or written/. -->

# ogc/console.h

`#include <ogc/console.h>`

ogc stdio support.

Provides stdio integration for printing to the framebuffer as well as debug print functionality provided by stderr.

## Functions

### CON_Init

```c
void CON_Init(
    void *framebuffer,
    int xstart,
    int ystart,
    int xres,
    int yres,
    int stride
);
```

Initializes the console subsystem with given parameters.

| Parameter | Meaning |
| --- | --- |
| `framebuffer` | pointer to the framebuffer used for drawing the characters |
| `xstart` | start position of the console output in pixels |
| `ystart` | start position of the console output in pixels |
| `xres` | size of the console in pixels. Truncated to a multiple of font size if not already one |
| `yres` | size of the console in pixels. Truncated to a multiple of font size if not already one |
| `stride` | size of one line of the framebuffer in bytes |

### CON_InitEx

```c
s32 CON_InitEx(
    GXRModeObj *rmode,
    s32 conXOrigin,
    s32 conYOrigin,
    s32 conWidth,
    s32 conHeight
);
```

Initialize stdout console.

| Parameter | Meaning |
| --- | --- |
| `rmode` | pointer to the video/render mode configuration |
| `conXOrigin` | starting pixel in X direction of the console output on the external framebuffer |
| `conYOrigin` | starting pixel in Y direction of the console output on the external framebuffer |
| `conWidth` | width of the console output 'window' to be drawn in pixels. Truncated to a multiple of font width if not already one |
| `conHeight` | height of the console output 'window' to be drawn in pixels. Truncated to a multiple of font height if not already one |

**Returns** 0 on success, \<0 on error

### CON_GetMetrics

```c
void CON_GetMetrics(int *cols, int *rows);
```

retrieve the columns and rows of the current console

| Parameter | Meaning |
| --- | --- |
| `cols` | *Written to.* number of columns and rows of the current console in tiles |
| `rows` | *Written to.* number of columns and rows of the current console in tiles |

### CON_GetPosition

```c
void CON_GetPosition(int *cols, int *rows);
```

retrieve the current cursor position of the current console

| Parameter | Meaning |
| --- | --- |
| `col` | *Written to.* current cursor position in tiles, 1-indexed |
| `row` | *Written to.* current cursor position in tiles, 1-indexed |

### CON_EnableGecko

```c
void CON_EnableGecko(int channel, int safe);
```

Enable or disable the USB gecko console.

| Parameter | Meaning |
| --- | --- |
| `channel` | EXI channel, or -1 to disable the gecko console |
| `safe` | If true, use safe mode (wait for peer) |

### consoleSetFont

```c
void consoleSetFont(PrintConsole *console, ConsoleFont *font);
```

Loads the font into the console.

| Parameter | Meaning |
| --- | --- |
| `console` | Pointer to the console to update, if NULL it will update the current console. |
| `font` | The font to load. |

### consoleSetWindow

```c
void consoleSetWindow(
    PrintConsole *console,
    unsigned int x,
    unsigned int y,
    unsigned int width,
    unsigned int height
);
```

Sets the print window.

| Parameter | Meaning |
| --- | --- |
| `console` | Console to set, if NULL it will set the current console window. |
| `x` | X location of the window in tiles, 1-indexed |
| `y` | Y location of the window in tiles, 1-indexed |
| `width` | Width of the window in tiles |
| `height` | Height of the window in tiles |

### consoleGetDefault

```c
PrintConsole *consoleGetDefault(void);
```

Gets a pointer to the console with the default values. This should only be used when using a single console or without changing the console that is returned, otherwise use [`consoleInit()`](#consoleinit).

**Returns** A pointer to the console with the default values.

### consoleSelect

```c
PrintConsole *consoleSelect(PrintConsole *console);
```

Make the specified console the render target.

| Parameter | Meaning |
| --- | --- |
| `console` | A pointer to the console struct (must have been initialized with [consoleInit(PrintConsole\* console)](#consoleinit)). |

**Returns** A pointer to the previous console.

### consoleInit

```c
PrintConsole *consoleInit(PrintConsole *console);
```

Initialise the console.

| Parameter | Meaning |
| --- | --- |
| `console` | A pointer to the console data to initialize (if it's NULL, the default console will be used). |

**Returns** A pointer to the current console.

### consoleDebugInit

```c
void consoleDebugInit(debugDevice device);
```

Initializes debug console output on stderr to the specified device.

| Parameter | Meaning |
| --- | --- |
| `device` | The debug device (or devices) to output debug print statements to. |

### consoleClear

```c
void consoleClear(void);
```

Clears the screen by using iprintf("\\x1b\[2J");.

## Macros

### CONSOLE_ESC

```c
#define CONSOLE_ESC(x) "\x1b[" #x
```

## Structures

### ConsoleFont

```c
struct ConsoleFont {
    u8 *gfx;
    u16 asciiOffset;
    u16 numChars;
};
```

A font struct for the console.

| Field | Meaning |
| --- | --- |
| `gfx` | A pointer to the font graphics. |
| `asciiOffset` | Offset to the first valid character in the font table. |
| `numChars` | Number of characters in the font graphics. |

### PrintConsole

```c
struct PrintConsole {
    ConsoleFont font;
    void *destbuffer;
    int con_xres;
    int con_yres;
    int con_stride;
    int target_x;
    int target_y;
    int tgt_stride;
    int cursorX;
    int cursorY;
    int prevCursorX;
    int prevCursorY;
    int con_cols;
    int con_rows;
    int windowX;
    int windowY;
    int windowWidth;
    int windowHeight;
    int tabSize;
    unsigned int fg;
    unsigned int bg;
    unsigned int flags;
    ConsolePrint PrintChar;
    bool consoleInitialised;
};
```

Console structure used to store the state of a console render context.

Default values from [`consoleGetDefault()`](#consolegetdefault);

```c
PrintConsole defaultConsole =
{
    //Font:
    {
        (u8*)default_font_bin, //font gfx
        0, //first ascii character in the set
        128, //number of characters in the font set
 },
 0,0, //cursorX cursorY
 0,0, //prevcursorX prevcursorY
 40, //console width
 30, //console height
 0,  //window x
 0,  //window y
 32, //window width
 24, //window height
 3, //tab size
 0, //font character offset
 0,  //print callback
 false //console initialized
};
```

| Field | Meaning |
| --- | --- |
| `font` | Font of the console. |
| `destbuffer` | Framebuffer address. |
| `con_yres` | Console buffer width/height in pixels. |
| `con_stride` | Size of one row in the console buffer in bytes. |
| `target_y` | Target buffer x/y offset to start the console in pixels. |
| `tgt_stride` | Size of one row in the target buffer in bytes. |
| `cursorX` | Current X location of the cursor in the window in tiles, 1-indexed: 1 \<= cursorX \<= windowWidth, cursorX \> windowWidth wraps to the next line and resets to cursorX = 1. |
| `cursorY` | Current Y location of the cursor in the window in tiles, 1-indexed. |
| `prevCursorX` | Internal state. |
| `prevCursorY` | Internal state. |
| `con_cols` | Width of the console hardware layer in characters (aka tiles) |
| `con_rows` | Height of the console hardware layer in characters (aka tiles) |
| `windowX` | Window X location in tiles, 1-indexed, 1 \<= windowX \< con_cols. |
| `windowY` | Window Y location in tiles, 1-indexed. |
| `windowWidth` | Window width in tiles, 1 \<= windowWidth \<= con_cols. |
| `windowHeight` | Window height in tiles. |
| `tabSize` | Size of a tab. |
| `fg` | Foreground color. |
| `bg` | Background color. |
| `flags` | Attribute flags. |
| `PrintChar` | Callback for printing a character. Should return true if it has handled rendering the graphics (else the print engine will attempt to render via tiles). |
| `consoleInitialised` | True if the console is initialized. |

## Types

### ConsolePrint

```c
typedef bool(* ConsolePrint) (void *con, int c);
```

A callback for printing a character.

### debugDevice

```c
enum debugDevice {
    debugDevice_NULL,
    debugDevice_EXI,
    debugDevice_CONSOLE,
};
```

Console debug devices supported by libogc.

| Value | Meaning |
| --- | --- |
| `debugDevice_NULL` | Swallows prints to stderr. |
| `debugDevice_EXI` | Outputs stderr debug statements using exi uart. |
| `debugDevice_CONSOLE` | Directs stderr debug statements to console window. |

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `console_init` | `CON_Init` |
| `SYS_ConsoleInit` | `CON_InitEx` |
| `CONSOLE_RESET` | `CONSOLE_ESC(0m)` |
| `CONSOLE_BLACK` | `CONSOLE_ESC(30m)` |
| `CONSOLE_RED` | `CONSOLE_ESC(31;1m)` |
| `CONSOLE_GREEN` | `CONSOLE_ESC(32;1m)` |
| `CONSOLE_YELLOW` | `CONSOLE_ESC(33;1m)` |
| `CONSOLE_BLUE` | `CONSOLE_ESC(34;1m)` |
| `CONSOLE_MAGENTA` | `CONSOLE_ESC(35;1m)` |
| `CONSOLE_CYAN` | `CONSOLE_ESC(36;1m)` |
| `CONSOLE_WHITE` | `CONSOLE_ESC(37;1m)` |
| `CONSOLE_BG_BLACK` | `CONSOLE_ESC(40m)` |
| `CONSOLE_BG_RED` | `CONSOLE_ESC(41;1m)` |
| `CONSOLE_BG_GREEN` | `CONSOLE_ESC(42;1m)` |
| `CONSOLE_BG_YELLOW` | `CONSOLE_ESC(43;1m)` |
| `CONSOLE_BG_BLUE` | `CONSOLE_ESC(44;1m)` |
| `CONSOLE_BG_MAGENTA` | `CONSOLE_ESC(45;1m)` |
| `CONSOLE_BG_CYAN` | `CONSOLE_ESC(46;1m)` |
| `CONSOLE_BG_WHITE` | `CONSOLE_ESC(47;1m)` |
| `CONSOLE_COLOR_BLACK` | `0` |
| `CONSOLE_COLOR_RED` | `1` |
| `CONSOLE_COLOR_GREEN` | `2` |
| `CONSOLE_COLOR_YELLOW` | `3` |
| `CONSOLE_COLOR_BLUE` | `4` |
| `CONSOLE_COLOR_MAGENTA` | `5` |
| `CONSOLE_COLOR_CYAN` | `6` |
| `CONSOLE_COLOR_WHITE` | `7` |
