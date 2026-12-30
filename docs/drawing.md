# Drawing

Draw rectangles and images with the graphics chip, called GX. For models, see [3D](3d.md). The [GX reference](api/gx.md) lists every function.

The examples are parts of one program, [A ball that moves](sample-ball.md). [Graphics](https://gamecube.guide/handbook/hardware/graphics/) in the Handbook explains how the chip works.

## Start the graphics

Save this as `graphics.h`, beside the Makefile from [Getting started](getting-started.md#build-a-program). A program that draws with GX uses it in place of `screen.h`:

```c graphics.h
#include <gccore.h>
#include <malloc.h>
#include <string.h>

// One framebuffer is on the TV while you draw into the other.
static GXRModeObj *mode;
static void *framebuffers[2];
static int next;

static void start_graphics(void)
{
	VIDEO_Init();
	mode = VIDEO_GetPreferredMode(NULL);
	for (int i = 0; i < 2; i++) {
		framebuffers[i] = MEM_K0_TO_K1(SYS_AllocateFramebuffer(mode));
		VIDEO_ClearFrameBuffer(mode, framebuffers[i], COLOR_BLACK);
	}
	VIDEO_Configure(mode);
	VIDEO_SetNextFramebuffer(framebuffers[0]);
	VIDEO_SetBlack(false);
	VIDEO_Flush();
	VIDEO_WaitVSync();
	next = 1;

	// The queue of commands for the graphics chip.
	void *queue = memalign(32, GX_FIFO_MINSIZE * 4);
	memset(queue, 0, GX_FIFO_MINSIZE * 4);
	GX_Init(queue, GX_FIFO_MINSIZE * 4);

	// Draw on the whole screen, and copy all of it to the TV.
	GX_SetViewport(0, 0, mode->fbWidth, mode->efbHeight, 0, 1);
	GX_SetScissor(0, 0, mode->fbWidth, mode->efbHeight);
	GX_SetDispCopySrc(0, 0, mode->fbWidth, mode->efbHeight);
	GX_SetDispCopyDst(mode->fbWidth, GX_SetDispCopyYScale(GX_GetYScaleFactor(mode->efbHeight, mode->xfbHeight)));
	GX_SetCopyFilter(mode->aa, mode->sample_pattern, GX_TRUE, mode->vfilter);
	GX_SetFieldMode(mode->field_rendering, mode->viHeight == 2 * mode->xfbHeight ? GX_ENABLE : GX_DISABLE);
	GX_SetCullMode(GX_CULL_NONE);
}

static void show_frame(void)
{
	GX_SetZMode(GX_TRUE, GX_LEQUAL, GX_TRUE); // or the depths of this frame stay
	GX_CopyDisp(framebuffers[next], GX_TRUE);     // GX_TRUE also clears for the next frame
	GX_DrawDone();

	VIDEO_SetNextFramebuffer(framebuffers[next]);
	VIDEO_Flush();
	VIDEO_WaitVSync();
	next ^= 1;
}
```

Reference: [`GXRModeObj`](api/gx_struct.md#gxrmodeobj), [`VIDEO_Init`](api/video.md#video_init), [`VIDEO_GetPreferredMode`](api/video.md#video_getpreferredmode), [`MEM_K0_TO_K1`](api/system.md#mem_k0_to_k1), [`SYS_AllocateFramebuffer`](api/system.md#sys_allocateframebuffer), [`VIDEO_ClearFrameBuffer`](api/video.md#video_clearframebuffer), [`COLOR_BLACK`](api/color.md#other-constants), [`VIDEO_Configure`](api/video.md#video_configure), [`VIDEO_SetNextFramebuffer`](api/video.md#video_setnextframebuffer), [`VIDEO_SetBlack`](api/video.md#video_setblack), [`VIDEO_Flush`](api/video.md#video_flush), [`VIDEO_WaitVSync`](api/video.md#video_waitvsync), [`GX_FIFO_MINSIZE`](api/gx-constants.md#other-constants), [`GX_Init`](api/gx.md#gx_init), [`GX_SetViewport`](api/gx.md#gx_setviewport), [`GX_SetScissor`](api/gx.md#gx_setscissor), [`GX_SetDispCopySrc`](api/gx.md#gx_setdispcopysrc), [`GX_SetDispCopyDst`](api/gx.md#gx_setdispcopydst), [`GX_SetDispCopyYScale`](api/gx.md#gx_setdispcopyyscale), [`GX_GetYScaleFactor`](api/gx.md#gx_getyscalefactor), [`GX_SetCopyFilter`](api/gx.md#gx_setcopyfilter), [`GX_TRUE`](api/gx-constants.md#other-constants), [`GX_SetFieldMode`](api/gx.md#gx_setfieldmode), [`GX_ENABLE`](api/gx-constants.md#other-constants), [`GX_DISABLE`](api/gx-constants.md#other-constants), [`GX_SetCullMode`](api/gx.md#gx_setcullmode), [`GX_CULL_NONE`](api/gx-constants.md#backface-culling-mode), [`GX_SetZMode`](api/gx.md#gx_setzmode), [`GX_LEQUAL`](api/gx-constants.md#compare-type), [`GX_CopyDisp`](api/gx.md#gx_copydisp), [`GX_DrawDone`](api/gx.md#gx_drawdone)

GX draws into memory of its own. `show_frame` copies the result to main memory, where the TV gets it. With two framebuffers, the TV never shows a frame that is half done.

## Draw in each frame

Read the controller, draw everything from back to front, and call `show_frame` last. It also waits for the next frame, so do not call [`VIDEO_WaitVSync`](api/video.md#video_waitvsync) yourself:

```c
draw_flat();
draw_rectangle(0, 400, 640, 80, 0x2E8B57FF);
draw_image(&ball, x, y, 32, 32);
show_frame();
```

Choose the background color once, at the start:

```c
GX_SetCopyClear((GXColor){ 20, 24, 60, 255 }, GX_MAX_Z24);
```

Reference: [`GX_SetCopyClear`](api/gx.md#gx_setcopyclear), [`GXColor`](api/gx.md#gxcolor), [`GX_MAX_Z24`](api/gx-constants.md#other-constants)

## Count in pixels

GX has no pixel positions of its own. A projection says what your numbers mean. This one makes the screen 640 wide and 480 high:

```c
static void draw_flat(void)
{
	Mtx44 projection;
	Mtx position;

	// x goes from 0 to 640, and y from 0 at the top to 480.
	guOrtho(projection, 0, 480, 0, 640, 0, 2);
	GX_LoadProjectionMtx(projection, GX_ORTHOGRAPHIC);
	guMtxTrans(position, 0, 0, -1);
	GX_LoadPosMtxImm(position, GX_PNMTX0);

	// What is drawn later covers what was drawn before.
	GX_SetZMode(GX_FALSE, GX_ALWAYS, GX_FALSE);
	GX_SetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
}
```

Reference: [`Mtx44`](api/gu.md#mtx44), [`guOrtho`](api/gu.md#guortho), [`GX_LoadProjectionMtx`](api/gx.md#gx_loadprojectionmtx), [`GX_ORTHOGRAPHIC`](api/gx-constants.md#other-constants), [`guMtxTrans`](api/gu.md#other-constants), [`GX_LoadPosMtxImm`](api/gx.md#gx_loadposmtximm), [`GX_PNMTX0`](api/gx-constants.md#position-normal-matrix-index), [`GX_SetZMode`](api/gx.md#gx_setzmode), [`GX_FALSE`](api/gx-constants.md#other-constants), [`GX_ALWAYS`](api/gx-constants.md#compare-type), [`GX_SetBlendMode`](api/gx.md#gx_setblendmode), [`GX_BM_BLEND`](api/gx-constants.md#blending-type), [`GX_BL_SRCALPHA`](api/gx-constants.md#blending-control), [`GX_BL_INVSRCALPHA`](api/gx-constants.md#blending-control), [`GX_LO_CLEAR`](api/gx-constants.md#logical-operation-type)

The size of a framebuffer differs between video modes. With this projection your numbers stay the same in all of them.

## Draw a rectangle

A corner of a shape is a [vertex](https://gamecube.guide/porpoise/docs/glossary/#vertex). First say what each vertex contains, here a position and a color. Then send exactly that, for each vertex:

```c
static void draw_rectangle(float x, float y, float width, float height, u32 color)
{
	GX_ClearVtxDesc();
	GX_SetVtxDesc(GX_VA_POS, GX_DIRECT);
	GX_SetVtxDesc(GX_VA_CLR0, GX_DIRECT);
	GX_SetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
	GX_SetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
	GX_SetNumChans(1);
	GX_SetNumTexGens(0);
	GX_SetNumTevStages(1);
	GX_SetTevOrder(GX_TEVSTAGE0, GX_TEXCOORDNULL, GX_TEXMAP_NULL, GX_COLOR0A0);
	GX_SetTevOp(GX_TEVSTAGE0, GX_PASSCLR);

	GX_Begin(GX_QUADS, GX_VTXFMT0, 4);
	GX_Position3f32(x, y, 0);                  GX_Color1u32(color);
	GX_Position3f32(x + width, y, 0);          GX_Color1u32(color);
	GX_Position3f32(x + width, y + height, 0); GX_Color1u32(color);
	GX_Position3f32(x, y + height, 0);         GX_Color1u32(color);
	GX_End();
}
```

Reference: [`GX_ClearVtxDesc`](api/gx.md#gx_clearvtxdesc), [`GX_SetVtxDesc`](api/gx.md#gx_setvtxdesc), [`GX_VA_POS`](api/gx-constants.md#vertex-attribute-array-type), [`GX_DIRECT`](api/gx-constants.md#vertex-data-input-type), [`GX_VA_CLR0`](api/gx-constants.md#vertex-attribute-array-type), [`GX_SetVtxAttrFmt`](api/gx.md#gx_setvtxattrfmt), [`GX_VTXFMT0`](api/gx-constants.md#vertex-format-index), [`GX_POS_XYZ`](api/gx-constants.md#attribute-component-type), [`GX_F32`](api/gx-constants.md#number-of-components-in-an-attribute), [`GX_CLR_RGBA`](api/gx-constants.md#attribute-component-type), [`GX_RGBA8`](api/gx-constants.md#number-of-components-in-an-attribute), [`GX_SetNumChans`](api/gx.md#gx_setnumchans), [`GX_SetNumTexGens`](api/gx.md#gx_setnumtexgens), [`GX_SetNumTevStages`](api/gx.md#gx_setnumtevstages), [`GX_SetTevOrder`](api/gx.md#gx_settevorder), [`GX_TEVSTAGE0`](api/gx-constants.md#tev-stage), [`GX_TEXCOORDNULL`](api/gx-constants.md#texture-coordinate-slot), [`GX_TEXMAP_NULL`](api/gx-constants.md#texture-map-slot), [`GX_COLOR0A0`](api/gx-constants.md#color-channel-id), [`GX_SetTevOp`](api/gx.md#gx_settevop), [`GX_PASSCLR`](api/gx-constants.md#tev-combiner-operation), [`GX_Begin`](api/gx.md#gx_begin), [`GX_QUADS`](api/gx-constants.md#primitive-type), [`GX_Position3f32`](api/gx.md#gx_position3f32), [`GX_Color1u32`](api/gx.md#gx_color1u32), [`GX_End`](api/gx.md#gx_end)

A color is `0xRRGGBBAA`. The last two digits are its opacity: `00` is transparent, and `FF` is opaque.

> [!WARNING]
> The chip gets numbers without names. If you send too few vertices, or leave out a color, it reads the next data in the wrong place. The program then usually freezes in [`GX_DrawDone`](api/gx.md#gx_drawdone).

## Draw an image

Images are textures. The width and height of a texture are 1024 or less, and its pixels are in blocks. In the format RGB5A3 a block is 4 by 4 pixels:

```c
static u16 pixels[32 * 32] ATTRIBUTE_ALIGN(32);

static void set_pixel(int x, int y, u16 color)
{
	pixels[(y & ~3) * 32 + (x & ~3) * 4 + (y & 3) * 4 + (x & 3)] = color;
}
```

Reference: [`ATTRIBUTE_ALIGN`](api/machine-processor.md#attribute_align)

Prepare it once. The processor keeps new data in its [cache](memory.md#share-memory-with-the-hardware), so write it to memory before GX reads it:

```c
DCFlushRange(pixels, sizeof pixels);
GX_InitTexObj(&ball, pixels, 32, 32, GX_TF_RGB5A3, GX_CLAMP, GX_CLAMP, GX_FALSE);
GX_InvalidateTexAll();
```

Reference: [`DCFlushRange`](api/cache.md#dcflushrange), [`GX_InitTexObj`](api/gx.md#gx_inittexobj), [`GX_TF_RGB5A3`](api/gx-constants.md#texture-format), [`GX_CLAMP`](api/gx-constants.md#other-constants), [`GX_FALSE`](api/gx-constants.md#other-constants), [`GX_InvalidateTexAll`](api/gx.md#gx_invalidatetexall)

Then draw it at any size:

```c
static void draw_image(GXTexObj *image, float x, float y, float width, float height)
{
	GX_LoadTexObj(image, GX_TEXMAP0);

	GX_ClearVtxDesc();
	GX_SetVtxDesc(GX_VA_POS, GX_DIRECT);
	GX_SetVtxDesc(GX_VA_TEX0, GX_DIRECT);
	GX_SetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
	GX_SetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);
	GX_SetNumChans(0);
	GX_SetNumTexGens(1);
	GX_SetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);
	GX_SetNumTevStages(1);
	GX_SetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLORNULL);
	GX_SetTevOp(GX_TEVSTAGE0, GX_REPLACE);

	GX_Begin(GX_QUADS, GX_VTXFMT0, 4);
	GX_Position3f32(x, y, 0);                  GX_TexCoord2f32(0, 0);
	GX_Position3f32(x + width, y, 0);          GX_TexCoord2f32(1, 0);
	GX_Position3f32(x + width, y + height, 0); GX_TexCoord2f32(1, 1);
	GX_Position3f32(x, y + height, 0);         GX_TexCoord2f32(0, 1);
	GX_End();
}
```

Reference: [`GXTexObj`](api/gx.md#gxtexobj), [`GX_LoadTexObj`](api/gx.md#gx_loadtexobj), [`GX_TEXMAP0`](api/gx-constants.md#texture-map-slot), [`GX_ClearVtxDesc`](api/gx.md#gx_clearvtxdesc), [`GX_SetVtxDesc`](api/gx.md#gx_setvtxdesc), [`GX_VA_POS`](api/gx-constants.md#vertex-attribute-array-type), [`GX_DIRECT`](api/gx-constants.md#vertex-data-input-type), [`GX_VA_TEX0`](api/gx-constants.md#vertex-attribute-array-type), [`GX_SetVtxAttrFmt`](api/gx.md#gx_setvtxattrfmt), [`GX_VTXFMT0`](api/gx-constants.md#vertex-format-index), [`GX_POS_XYZ`](api/gx-constants.md#attribute-component-type), [`GX_F32`](api/gx-constants.md#number-of-components-in-an-attribute), [`GX_TEX_ST`](api/gx-constants.md#attribute-component-type), [`GX_SetNumChans`](api/gx.md#gx_setnumchans), [`GX_SetNumTexGens`](api/gx.md#gx_setnumtexgens), [`GX_SetTexCoordGen`](api/gx.md#gx_settexcoordgen), [`GX_TEXCOORD0`](api/gx-constants.md#texture-coordinate-slot), [`GX_TG_MTX2x4`](api/gx-constants.md#texture-coordinate-generation-type), [`GX_TG_TEX0`](api/gx-constants.md#texture-coordinate-source), [`GX_IDENTITY`](api/gx-constants.md#texture-matrix-index), [`GX_SetNumTevStages`](api/gx.md#gx_setnumtevstages), [`GX_SetTevOrder`](api/gx.md#gx_settevorder), [`GX_TEVSTAGE0`](api/gx-constants.md#tev-stage), [`GX_COLORNULL`](api/gx-constants.md#color-channel-id), [`GX_SetTevOp`](api/gx.md#gx_settevop), [`GX_REPLACE`](api/gx-constants.md#tev-combiner-operation), [`GX_Begin`](api/gx.md#gx_begin), [`GX_QUADS`](api/gx-constants.md#primitive-type), [`GX_Position3f32`](api/gx.md#gx_position3f32), [`GX_TexCoord2f32`](api/gx.md#gx_texcoord2f32), [`GX_End`](api/gx.md#gx_end)

To make textures from image files, use `gxtexconv`, which comes with devkitPro's tools. [Textures](https://gamecube.guide/handbook/hardware/textures/) in the Handbook compares the formats.

## Use the colors of a texture

[`GX_SetTevOp`](api/gx.md#gx_settevop) chooses how the texture and the color of the vertices mix:

| Value | Result |
| --- | --- |
| [`GX_PASSCLR`](api/gx-constants.md#tev-combiner-operation) | Only the color |
| [`GX_REPLACE`](api/gx-constants.md#tev-combiner-operation) | Only the texture |
| [`GX_MODULATE`](api/gx-constants.md#tev-combiner-operation) | The texture times the color, to tint or fade an image |

[`GX_MODULATE`](api/gx-constants.md#tev-combiner-operation) needs vertices with both, and `GX_SetNumChans(1)`.

## If the screen stays black

1. Is `VIDEO_SetBlack(false)` followed by [`VIDEO_Flush`](api/video.md#video_flush)?
2. Does each frame end with [`GX_CopyDisp`](api/gx.md#gx_copydisp)?
3. Is `GX_SetNumChans(1)` set when the vertices have colors?
4. Is the texture written with [`DCFlushRange`](api/cache.md#dcflushrange), and aligned to 32 bytes?
5. Is the position between the near and the far end of the projection?
