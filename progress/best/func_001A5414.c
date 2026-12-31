typedef struct {
    f32 t;
    f32 v;
    f32 in_tan;
    f32 out_tan;
} Keyframe;

typedef struct {
    u32 count;
    Keyframe *keys;
} KeyframeData;

typedef struct {
    s16 count;
    u16 pad;
    Keyframe *keys;
    u32 k0;
    u32 k1;
} SplineEvalInit;

typedef struct {
    s16 count;
    u16 pad;
    Keyframe *keys;
    Keyframe *k0;
    Keyframe *k1;
} SplineEval;

void func_001A5348(SplineEvalInit *self, KeyframeData *data) {
    self->count = data->count;
    self->keys = data->keys;
    self->k1 = 0;
    self->k0 = 0;
}

void func_001A5368(SplineEval *self, f32 t) {
    Keyframe *keys = self->keys;
    s32 lo = 0;
    s32 hi = self->count - 1;
    while (lo + 1 < hi) {
        s32 mid = (lo + hi) / 2;
        if (keys[mid].t > t) {
            hi = mid;
        } else {
            lo = mid;
        }
    }
    if (keys[lo].t > t) {
        self->k0 = &keys[lo];
        self->k1 = &keys[lo];
    } else if (keys[hi].t < t) {
        self->k0 = &keys[hi];
        self->k1 = &keys[hi];
    } else {
        self->k0 = &keys[lo];
        self->k1 = &keys[hi];
    }
}

f32 func_001A5414(Keyframe *k0, Keyframe *k1, f32 t) {
    if (k0 == k1) {
        return k0->v;
    }
    f32 v0 = k0->v;
    f32 v1 = k1->v;
    f32 m0 = k0->out_tan;
    f32 m1 = k1->in_tan;
    f32 inv_dt = 1.0f / (k1->t - k0->t);
    f32 u = t - k0->t;
    f32 u2 = u * u;
    f32 inv_dt2 = inv_dt * inv_dt;
    f32 three_s2 = u2 * (inv_dt2 * 3.0f);
    f32 a = u * (inv_dt2 * u2);
    f32 b = inv_dt * u2;
    f32 h11 = a - b;
    f32 h10 = u + (h11 - b);
    f32 two_s3 = a * (2.0f * inv_dt);
    f32 h00_m1 = two_s3 - three_s2;
    f32 h01 = three_s2 - two_s3;
    return (h01 * v1 + h10 * m0) + (h11 * m1 + (h00_m1 * v0 + v0));
}

f32 func_001A54A0(Keyframe *k0, Keyframe *k1, f32 t) {
    if (k0 == k1) {
        return k0->v;
    }
    f32 dt = k1->t - k0->t;
    f32 dt_sec = dt * (1.0f / 60.0f);
    f32 s = (t - k0->t) / dt;
    f32 s2 = s * s;
    f32 s3 = s * s2;
    f32 h00 = (2.0f * s3) + (-3.0f * s2 + 1.0f);
    f32 h01 = (3.0f * s2) + (-2.0f * s3);
    f32 h10 = s3 + (-2.0f * s2 + s);
    f32 h11 = s3 - s2;
    return (h00 * k0->v + h01 * k1->v) + (h10 * k0->out_tan + h11 * k1->in_tan) * dt_sec;
}
