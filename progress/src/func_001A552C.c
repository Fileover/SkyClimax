/* identical to func_001A5348 (matched), with its names changed by decompdecomp */
typedef struct {
    f32 t;
    f32 v;
    f32 in_tan;
    f32 out_tan;
} Keyframe;

typedef struct {
    u32 count;
    Keyframe * volatile keys;
} KeyframeData;

typedef struct {
    volatile s16 count;
    u16 pad;
    Keyframe * volatile keys;
    volatile u32 k0;
    Keyframe *k1;
} SplineEvalInit;

void func_001A552C(SplineEvalInit *self, KeyframeData *data) {
    self->count = data->count;
    self->keys = data->keys;
    self->k0 = 0;
    self->k1 = NULL;
}
