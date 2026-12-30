<!-- Made by tools/generate.mjs from https://github.com/devkitPro/libogc/blob/HEAD/gc/samplerate.h . Do not edit: change the headers, or written/. -->

# samplerate.h

`#include <samplerate.h>`

## Functions

### src_new

```c
SRC_STATE *src_new(int converter_type, int channels, int *error);
```

### src_callback_new

```c
SRC_STATE *src_callback_new(
    src_callback_t func,
    int converter_type,
    int channels,
    int *error,
    void *cb_data
);
```

### src_delete

```c
SRC_STATE *src_delete(SRC_STATE *state);
```

### src_process

```c
int src_process(SRC_STATE *state, SRC_DATA *data);
```

### src_callback_read

```c
long src_callback_read(
    SRC_STATE *state,
    double src_ratio,
    long frames,
    float *data
);
```

### src_simple

```c
int src_simple(SRC_DATA *data, int converter_type, int channels);
```

### src_get_name

```c
const char *src_get_name(int converter_type);
```

### src_get_description

```c
const char *src_get_description(int converter_type);
```

### src_get_version

```c
const char *src_get_version(void);
```

### src_set_ratio

```c
int src_set_ratio(SRC_STATE *state, double new_ratio);
```

### src_reset

```c
int src_reset(SRC_STATE *state);
```

### src_is_valid_ratio

```c
int src_is_valid_ratio(double ratio);
```

### src_error

```c
int src_error(SRC_STATE *state);
```

### src_strerror

```c
const char *src_strerror(int error);
```

### src_short_to_float_array

```c
void src_short_to_float_array(const short *in, float *out, int len);
```

### src_float_to_short_array

```c
void src_float_to_short_array(const float *in, short *out, int len);
```

## Structures

### SRC_DATA

```c
struct SRC_DATA {
    float *data_in;
    float *data_out;
    long input_frames;
    long output_frames;
    long input_frames_used;
    long output_frames_gen;
    int end_of_input;
    double src_ratio;
};
```

### SRC_CB_DATA

```c
struct SRC_CB_DATA {
    long frames;
    float *data_in;
};
```

## Types

### SRC_STATE

```c
typedef struct SRC_STATE_tag SRC_STATE;
```

### src_callback_t

```c
typedef long(* src_callback_t) (void *cb_data, float **data);
```

### SRC_SINC_BEST_QUALITY and others

```c
enum {
    SRC_SINC_BEST_QUALITY = 0,
    SRC_SINC_MEDIUM_QUALITY = 1,
    SRC_SINC_FASTEST = 2,
    SRC_ZERO_ORDER_HOLD = 3,
    SRC_LINEAR = 4,
};
```
