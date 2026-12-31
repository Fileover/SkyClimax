f32 func_001524E0(s64 x) { return (f32)x * 0.001f; }

typedef struct { u32 days, hours, minutes, seconds; f32 rate; } ClockParts;
u32 func_0015266C(ClockParts *p, u32 ignored, u32 *out, f32 factor) {
    u32 result = 0;
    if (p != NULL) {
        s64 i = (s64)factor;
        u32 n = p->minutes;
        u32 a = p->days * 86400u;
        u32 b = p->hours * 3600u;
        u32 c = n * 60u;
        s64 q = (s64)((f32)i * p->rate);
        result = (a + b + p->seconds) * (u32)i + (u32)i * c + (u32)q;
    }
    if (out != NULL) *out = result;
    return result;
}

typedef struct { f32 x,y,z,w; } Vec4;
Vec4 *func_0015230C(Vec4 *out, const Vec4 *a, const Vec4 *b, f32 t) {
    if (out && a && b) {
        if (__builtin_fabsf(t) < 0.00001f) {
            out->x = a->x;
            out->y = a->y;
            out->z = a->z;
            out->w = a->w;
        } else {
            out->x = t * (b->x - a->x) + a->x;
            out->y = t * (b->y - a->y) + a->y;
            out->z = t * (b->z - a->z) + a->z;
            out->w = t * (b->w - a->w) + a->w;
        }
    }
    return out;
}

void func_00152154(u64 packed, f32 *out) {
    if (out == NULL) return;
    out[0] = (f32)(u8)(packed >> 16) * (1.0f / 255.0f);
    out[1] = (f32)(u8)(packed >> 8) * (1.0f / 255.0f);
    out[2] = (f32)(u8)(packed >> 0) * (1.0f / 255.0f);
    out[3] = (f32)(u8)(packed >> 24) * (1.0f / 255.0f);
}
