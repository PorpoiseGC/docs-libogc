<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/mad.h . Do not edit: change the headers, or written/. -->

# mad.h

`#include <mad.h>`

## Functions

### mad_f_abs

```c
mad_fixed_t mad_f_abs(mad_fixed_t);
```

### mad_f_div

```c
mad_fixed_t mad_f_div(mad_fixed_t, mad_fixed_t);
```

### mad_bit_init

```c
void mad_bit_init(struct mad_bitptr *, u8 const *);
```

### mad_bit_length

```c
u32 mad_bit_length(struct mad_bitptr const *, struct mad_bitptr const *);
```

### mad_bit_nextbyte

```c
u8 const *mad_bit_nextbyte(struct mad_bitptr const *);
```

### mad_bit_skip

```c
void mad_bit_skip(struct mad_bitptr *, u32);
```

### mad_bit_read

```c
u32 mad_bit_read(struct mad_bitptr *, u32);
```

### mad_bit_write

```c
void mad_bit_write(struct mad_bitptr *, u32, u32);
```

### mad_bit_crc

```c
u16 mad_bit_crc(struct mad_bitptr, u32, u16);
```

### mad_timer_compare

```c
s32 mad_timer_compare(mad_timer_t, mad_timer_t);
```

### mad_timer_negate

```c
void mad_timer_negate(mad_timer_t *);
```

### mad_timer_abs

```c
mad_timer_t mad_timer_abs(mad_timer_t);
```

### mad_timer_set

```c
void mad_timer_set(mad_timer_t *, u32, u32, u32);
```

### mad_timer_add

```c
void mad_timer_add(mad_timer_t *, mad_timer_t);
```

### mad_timer_multiply

```c
void mad_timer_multiply(mad_timer_t *, signed long);
```

### mad_timer_count

```c
signed long mad_timer_count(mad_timer_t, enum mad_units);
```

### mad_timer_fraction

```c
u32 mad_timer_fraction(mad_timer_t, u32);
```

### mad_timer_string

```c
void mad_timer_string(
    mad_timer_t,
    s8 *,
    s8 const *,
    enum mad_units,
    enum mad_units,
    u32
);
```

### mad_stream_init

```c
void mad_stream_init(struct mad_stream *);
```

### mad_stream_finish

```c
void mad_stream_finish(struct mad_stream *);
```

### mad_stream_buffer

```c
void mad_stream_buffer(struct mad_stream *, u8 const *, u32);
```

### mad_stream_skip

```c
void mad_stream_skip(struct mad_stream *, u32);
```

### mad_stream_sync

```c
s32 mad_stream_sync(struct mad_stream *);
```

### mad_stream_errorstr

```c
s8 const *mad_stream_errorstr(struct mad_stream const *);
```

### mad_header_init

```c
void mad_header_init(struct mad_header *);
```

### mad_header_decode

```c
s32 mad_header_decode(struct mad_header *, struct mad_stream *);
```

### mad_frame_init

```c
void mad_frame_init(struct mad_frame *);
```

### mad_frame_finish

```c
void mad_frame_finish(struct mad_frame *);
```

### mad_frame_decode

```c
s32 mad_frame_decode(struct mad_frame *, struct mad_stream *);
```

### mad_frame_mute

```c
void mad_frame_mute(struct mad_frame *);
```

### mad_synth_init

```c
void mad_synth_init(struct mad_synth *);
```

### mad_synth_mute

```c
void mad_synth_mute(struct mad_synth *);
```

### mad_synth_frame

```c
void mad_synth_frame(struct mad_synth *, struct mad_frame const *);
```

### mad_decoder_init

```c
void mad_decoder_init(struct mad_decoder *, void *, enum mad_flow*)(void *, struct mad_stream *, enum mad_flow*)(void *, struct mad_header const *, enum mad_flow*)(void *, struct mad_stream const *, struct mad_frame *, enum mad_flow*)(void *, struct mad_header const *, struct mad_pcm *, enum mad_flow*)(void *, struct mad_stream *, struct mad_frame *, enum mad_flow*)(void *, void *, u32 *);
```

### mad_decoder_finish

```c
s32 mad_decoder_finish(struct mad_decoder *);
```

### mad_decoder_run

```c
s32 mad_decoder_run(struct mad_decoder *, enum mad_decoder_mode);
```

### mad_decoder_message

```c
s32 mad_decoder_message(struct mad_decoder *, void *, u32 *);
```

## Macros

### MAD_VERSION_STRINGIZE

```c
#define MAD_VERSION_STRINGIZE(str) #str
```

### MAD_VERSION_STRING

```c
#define MAD_VERSION_STRING(num) MAD_VERSION_STRINGIZE(num)
```

### MAD_F

```c
#define MAD_F(x)
```

### mad_f_tofixed

```c
#define mad_f_tofixed(x)
```

### mad_f_todouble

```c
#define mad_f_todouble(x)
```

### mad_f_intpart

```c
#define mad_f_intpart(x) ((x) >> MAD_F_FRACBITS)
```

### mad_f_fracpart

```c
#define mad_f_fracpart(x) ((x) & ((1L << MAD_F_FRACBITS) - 1))
```

### mad_f_fromint

```c
#define mad_f_fromint(x) ((x) << MAD_F_FRACBITS)
```

### mad_f_add

```c
#define mad_f_add(x, y) ((x) + (y))
```

### mad_f_sub

```c
#define mad_f_sub(x, y) ((x) - (y))
```

### MAD_F_MLX

```c
#define MAD_F_MLX(hi, lo, x, y)
```

### mad_f_scale64

```c
#define mad_f_scale64(hi, lo)
```

### mad_f_mul

```c
#define mad_f_mul(x, y)
```

### MAD_F_ML0

```c
#define MAD_F_ML0(hi, lo, x, y) ((lo)  = mad_f_mul((x), (y)))
```

### MAD_F_MLA

```c
#define MAD_F_MLA(hi, lo, x, y) ((lo) += mad_f_mul((x), (y)))
```

### MAD_F_MLN

```c
#define MAD_F_MLN(hi, lo) ((lo)  = -(lo))
```

### MAD_F_MLZ

```c
#define MAD_F_MLZ(hi, lo) ((void) (hi), (mad_fixed_t) (lo))
```

### mad_bit_finish

```c
#define mad_bit_finish(bitptr) /* nothing */
```

### mad_bit_bitsleft

```c
#define mad_bit_bitsleft(bitptr) ((bitptr)->left)
```

### mad_timer_reset

```c
#define mad_timer_reset(timer) ((void) (*(timer) = mad_timer_zero))
```

### mad_timer_sign

```c
#define mad_timer_sign(timer) mad_timer_compare((timer), mad_timer_zero)
```

### MAD_RECOVERABLE

```c
#define MAD_RECOVERABLE(error) ((error) & 0xff00)
```

### mad_stream_options

```c
#define mad_stream_options(stream, opts) ((void) ((stream)->options = (opts)))
```

### MAD_NCHANNELS

```c
#define MAD_NCHANNELS(header) ((header)->mode ? 2 : 1)
```

### MAD_NSBSAMPLES

```c
#define MAD_NSBSAMPLES(header)
```

### mad_header_finish

```c
#define mad_header_finish(header) /* nothing */
```

### mad_synth_finish

```c
#define mad_synth_finish(synth) /* nothing */
```

### mad_decoder_options

```c
#define mad_decoder_options(decoder, opts) ((void) ((decoder)->options = (opts)))
```

## Structures

### mad_bitptr

```c
struct mad_bitptr {
  u8 const *byte;
  u16 cache;
  u16 left;
};
```

### mad_timer_t

```c
typedef struct {
  signed long seconds;
  u32 fraction;
} mad_timer_t;
```

### mad_stream

```c
struct mad_stream {
  u8 const *buffer;
  u8 const *bufend;
  u32 skiplen;
  s32 sync;
  u32 freerate;
  u8 const *this_frame;
  u8 const *next_frame;
  struct mad_bitptr ptr;
  struct mad_bitptr anc_ptr;
  u32 anc_bitlen;
  u8 (*main_data)[MAD_BUFFER_MDLEN];
  u32 md_len;
  s32 options;
  enum mad_error error;
};
```

### mad_header

```c
struct mad_header {
  enum mad_layer layer;
  enum mad_mode mode;
  s32 mode_extension;
  enum mad_emphasis emphasis;
  u32 bitrate;
  u32 samplerate;
  u16 crc_check;
  u16 crc_target;
  s32 flags;
  s32 private_bits;
  mad_timer_t duration;
};
```

### mad_frame

```c
struct mad_frame {
  struct mad_header header;
  s32 options;
  mad_fixed_t sbsample[2][36][32];
  mad_fixed_t (*overlap)[2][32][18];
};
```

### mad_pcm

```c
struct mad_pcm {
  u32 samplerate;
  u16 channels;
  u16 length;
  mad_fixed_t samples[2][1152];
};
```

### mad_synth

```c
struct mad_synth {
  mad_fixed_t filter[2][2][2][16][8];
  u32 phase;
  struct mad_pcm pcm;
};
```

### mad_decoder

```c
struct mad_decoder {
  enum mad_decoder_mode mode;
  s32 options;
  struct {
    long pid;
    s32 in;
    s32 out;
  } async;
  struct {
    struct mad_stream stream;
    struct mad_frame frame;
    struct mad_synth synth;
  } *sync;
  void *cb_data;
  enum mad_flow (*input_func)(void *, struct mad_stream *);
  enum mad_flow (*header_func)(void *, struct mad_header const *);
  enum mad_flow (*filter_func)(void *,
                   struct mad_stream const *, struct mad_frame *);
  enum mad_flow (*output_func)(void *,
                   struct mad_header const *, struct mad_pcm *);
  enum mad_flow (*error_func)(void *, struct mad_stream *, struct mad_frame *);
  enum mad_flow (*message_func)(void *, void *, u32 *);
};
```

## Types

### mad_fixed_t

```c
typedef s32 mad_fixed_t;
```

### mad_fixed64hi_t

```c
typedef s32 mad_fixed64hi_t;
```

### mad_fixed64lo_t

```c
typedef u32 mad_fixed64lo_t;
```

### mad_sample_t

```c
typedef mad_fixed_t mad_sample_t;
```

### mad_units

```c
enum mad_units {
    MAD_UNITS_HOURS = -2,
    MAD_UNITS_MINUTES = -1,
    MAD_UNITS_SECONDS = 0,
    MAD_UNITS_DECISECONDS = 10,
    MAD_UNITS_CENTISECONDS = 100,
    MAD_UNITS_MILLISECONDS = 1000,
    MAD_UNITS_8000_HZ = 8000,
    MAD_UNITS_11025_HZ = 11025,
    MAD_UNITS_12000_HZ = 12000,
    MAD_UNITS_16000_HZ = 16000,
    MAD_UNITS_22050_HZ = 22050,
    MAD_UNITS_24000_HZ = 24000,
    MAD_UNITS_32000_HZ = 32000,
    MAD_UNITS_44100_HZ = 44100,
    MAD_UNITS_48000_HZ = 48000,
    MAD_UNITS_24_FPS = 24,
    MAD_UNITS_25_FPS = 25,
    MAD_UNITS_30_FPS = 30,
    MAD_UNITS_48_FPS = 48,
    MAD_UNITS_50_FPS = 50,
    MAD_UNITS_60_FPS = 60,
    MAD_UNITS_75_FPS = 75,
    MAD_UNITS_23_976_FPS = -24,
    MAD_UNITS_24_975_FPS = -25,
    MAD_UNITS_29_97_FPS = -30,
    MAD_UNITS_47_952_FPS = -48,
    MAD_UNITS_49_95_FPS = -50,
    MAD_UNITS_59_94_FPS = -60,
};
```

### mad_error

```c
enum mad_error {
    MAD_ERROR_NONE = 0x0000,
    MAD_ERROR_BUFLEN = 0x0001,
    MAD_ERROR_BUFPTR = 0x0002,
    MAD_ERROR_NOMEM = 0x0031,
    MAD_ERROR_LOSTSYNC = 0x0101,
    MAD_ERROR_BADLAYER = 0x0102,
    MAD_ERROR_BADBITRATE = 0x0103,
    MAD_ERROR_BADSAMPLERATE = 0x0104,
    MAD_ERROR_BADEMPHASIS = 0x0105,
    MAD_ERROR_BADCRC = 0x0201,
    MAD_ERROR_BADBITALLOC = 0x0211,
    MAD_ERROR_BADSCALEFACTOR = 0x0221,
    MAD_ERROR_BADFRAMELEN = 0x0231,
    MAD_ERROR_BADBIGVALUES = 0x0232,
    MAD_ERROR_BADBLOCKTYPE = 0x0233,
    MAD_ERROR_BADSCFSI = 0x0234,
    MAD_ERROR_BADDATAPTR = 0x0235,
    MAD_ERROR_BADPART3LEN = 0x0236,
    MAD_ERROR_BADHUFFTABLE = 0x0237,
    MAD_ERROR_BADHUFFDATA = 0x0238,
    MAD_ERROR_BADSTEREO = 0x0239,
};
```

### MAD_OPTION_IGNORECRC and others

```c
enum {
    MAD_OPTION_IGNORECRC = 0x0001,
    MAD_OPTION_HALFSAMPLERATE = 0x0002,
};
```

### mad_layer

```c
enum mad_layer {
    MAD_LAYER_I = 1,
    MAD_LAYER_II = 2,
    MAD_LAYER_III = 3,
};
```

### mad_mode

```c
enum mad_mode {
    MAD_MODE_SINGLE_CHANNEL = 0,
    MAD_MODE_DUAL_CHANNEL = 1,
    MAD_MODE_JOINT_STEREO = 2,
    MAD_MODE_STEREO = 3,
};
```

### mad_emphasis

```c
enum mad_emphasis {
    MAD_EMPHASIS_NONE = 0,
    MAD_EMPHASIS_50_15_US = 1,
    MAD_EMPHASIS_CCITT_J_17 = 3,
    MAD_EMPHASIS_RESERVED = 2,
};
```

### MAD_FLAG_NPRIVATE_III and others

```c
enum {
    MAD_FLAG_NPRIVATE_III = 0x0007,
    MAD_FLAG_INCOMPLETE = 0x0008,
    MAD_FLAG_PROTECTION = 0x0010,
    MAD_FLAG_COPYRIGHT = 0x0020,
    MAD_FLAG_ORIGINAL = 0x0040,
    MAD_FLAG_PADDING = 0x0080,
    MAD_FLAG_I_STEREO = 0x0100,
    MAD_FLAG_MS_STEREO = 0x0200,
    MAD_FLAG_FREEFORMAT = 0x0400,
    MAD_FLAG_LSF_EXT = 0x1000,
    MAD_FLAG_MC_EXT = 0x2000,
    MAD_FLAG_MPEG_2_5_EXT = 0x4000,
};
```

### MAD_PRIVATE_HEADER and others

```c
enum {
    MAD_PRIVATE_HEADER = 0x0100,
    MAD_PRIVATE_III = 0x001f,
};
```

### MAD_PCM_CHANNEL_SINGLE and others

```c
enum {
    MAD_PCM_CHANNEL_SINGLE = 0,
};
```

### MAD_PCM_CHANNEL_DUAL_1 and others

```c
enum {
    MAD_PCM_CHANNEL_DUAL_1 = 0,
    MAD_PCM_CHANNEL_DUAL_2 = 1,
};
```

### MAD_PCM_CHANNEL_STEREO_LEFT and others

```c
enum {
    MAD_PCM_CHANNEL_STEREO_LEFT = 0,
    MAD_PCM_CHANNEL_STEREO_RIGHT = 1,
};
```

### mad_decoder_mode

```c
enum mad_decoder_mode {
    MAD_DECODER_MODE_SYNC = 0,
    MAD_DECODER_MODE_ASYNC,
};
```

### mad_flow

```c
enum mad_flow {
    MAD_FLOW_CONTINUE = 0x0000,
    MAD_FLOW_STOP = 0x0010,
    MAD_FLOW_BREAK = 0x0011,
    MAD_FLOW_IGNORE = 0x0020,
};
```

## Variables

| Name | Type |
| --- | --- |
| `mad_version` | `s8 const[]` |
| `mad_copyright` | `s8 const[]` |
| `mad_author` | `s8 const[]` |
| `mad_build` | `s8 const[]` |
| `mad_timer_zero` | `mad_timer_t const` |

## Constants

### Other constants

| Name | Value |
| --- | --- |
| `SIZEOF_INT` | `4` |
| `SIZEOF_LONG` | `4` |
| `SIZEOF_LONG_LONG` | `8` |
| `MAD_VERSION_MAJOR` | `0` |
| `MAD_VERSION_MINOR` | `15` |
| `MAD_VERSION_PATCH` | `0` |
| `MAD_VERSION_EXTRA` | `" (beta)"` |
| `MAD_VERSION` | `MAD_VERSION_STRING(MAD_VERSION_MAJOR) "." MAD_VERSION_STRING(MAD_VERSION_MINOR) "." MAD…` |
| `MAD_PUBLISHYEAR` | `"2000-2003"` |
| `MAD_AUTHOR` | `"Underbit Technologies, Inc."` |
| `MAD_EMAIL` | `"info@underbit.com"` |
| `mad_fixed64_t` | `s64` |
| `MAD_F_FRACBITS` | `28` |
| `MAD_F_MIN` | `((mad_fixed_t) -0x80000000L)` |
| `MAD_F_MAX` | `((mad_fixed_t) +0x7fffffffL)` |
| `MAD_F_ONE` | `MAD_F(0x10000000)` |
| `MAD_F_SCALEBITS` | `MAD_F_FRACBITS` |
| `MAD_TIMER_RESOLUTION` | `352800000UL` |
| `MAD_BUFFER_GUARD` | `8` |
| `MAD_BUFFER_MDLEN` | `(511 + 2048 + MAD_BUFFER_GUARD)` |
