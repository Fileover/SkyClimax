typedef struct {
    f32 t;
    f32 v;
    f32 in_tan;
    f32 out_tan;
} Keyframe;

f32 func_001A54A0(Keyframe *k0, Keyframe *k1, f32 unused_parameter, f32 t) {
    if (k0 == k1) {
        return k0->v;
    }
    f32 dt = k1->t - k0->t;
    f32 s = (t - k0->t) / dt;
    f32 s2 = s * s;
    f32 s3 = s * s2;
    f32 p1 = ((s3 + (s - 2.0f * s2)) * k0->out_tan + (s3 - s2) * k1->in_tan) * (dt * (1.0f / 60.0f));
    f32 p0 = (2.0f * s3 + (1.0f - 3.0f * s2)) * k0->v + (3.0f * s2 + (-2.0f) * s3) * k1->v;
    return p1 + p0;
}
