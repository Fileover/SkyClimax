typedef struct {
    f32 t;
    f32 v;
    f32 in_tan;
    f32 out_tan;
} Keyframe;

typedef struct {
    s16 count;
    u16 pad;
    Keyframe *keys;
    Keyframe *k0;
    Keyframe *k1;
} SplineEval;

void func_001A5368(SplineEval *self, f32 t) {
    s32 lo = 0;
    s32 hi = self->count - 1;
    while (lo + 1 < hi) {
        s32 mid = (lo + hi) / 2;
        if (self->keys[mid].t > t) {
            hi = mid;
        } else {
            lo = mid;
        }
    }
    if (self->keys[lo].t > t) {
        hi = lo;
    } else if (self->keys[hi].t < t) {
        lo = hi;
    }
    self->k0 = &self->keys[lo];
    self->k1 = &self->keys[hi];
}
