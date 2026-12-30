<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/ogc/tpl.h . Do not edit: change the headers, or written/. -->

# ogc/tpl.h

`#include <ogc/tpl.h>`

## Functions

### TPL_OpenTPLFromFile

```c
s32 TPL_OpenTPLFromFile(TPLFile *tdf, const char *file_name);
```

### TPL_OpenTPLFromMemory

```c
s32 TPL_OpenTPLFromMemory(TPLFile *tdf, void *memory, u32 len);
```

### TPL_GetTexture

```c
s32 TPL_GetTexture(TPLFile *tdf, s32 id, GXTexObj *texObj);
```

### TPL_GetTextureCI

```c
s32 TPL_GetTextureCI(
    TPLFile *tdf,
    s32 id,
    GXTexObj *texObj,
    GXTlutObj *tlutObj,
    u8 tluts
);
```

### TPL_GetTextureInfo

```c
s32 TPL_GetTextureInfo(
    TPLFile *tdf,
    s32 id,
    u32 *fmt,
    u16 *width,
    u16 *height
);
```

### TPL_CloseTPLFile

```c
void TPL_CloseTPLFile(TPLFile *tdf);
```

## Structures

### TPLFile

```c
typedef struct _tplfile {
    int type;
    int ntextures;
    void *texdesc;
    FHANDLE tpl_file;
} TPLFile;
```

## Types

### FHANDLE

```c
typedef void* FHANDLE;
```
