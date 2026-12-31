extern const f32 D_004E8C98;
extern const f32 D_004E8C8C;
extern const f32 D_004E8C84;

f32 func_001524E0(s64 x) {
    return (f32)x * D_004E8C98;
}

typedef struct { u32 days; u32 hours; u32 minutes; u32 seconds; f32 rate; } ClockParts;
u32 func_0015266C(ClockParts *p, u32 unused, u32 *out, f32 factor) {
    u32 result = 0;
    if (p != NULL) {
        u32 n = p->minutes;
        s64 whole = (s64)factor;
        u32 ticks = (u32)whole;
        u32 base = p->days * 86400u + p->hours * 3600u;
        u32 frac = (u32)(s64)((f32)ticks * p->rate);
        result = (base + p->seconds) * ticks + ticks * (n * 60u) + frac;
    }
    if (out != NULL)
        *out = result;
    return result;
}

typedef struct { f32 x,y,z,w; } Vec4;
Vec4 *func_0015230C(Vec4 *out, const Vec4 *a, const Vec4 *b, f32 t) {
    if (out != NULL && a != NULL && b != NULL) {
        if (__builtin_fabsf(t) < D_004E8C8C) {
            out->x = a->x; out->y = a->y; out->z = a->z; out->w = a->w;
        } else {
            out->x = t * (b->x - a->x) + a->x;
            out->y = t * (b->y - a->y) + a->y;
            out->z = t * (b->z - a->z) + a->z;
            out->w = t * (b->w - a->w) + a->w;
        }
    }
    return out;
}

Vec4 *func_00152154(u64 packed, Vec4 *out) {
    if (out != NULL) {
        f32 scale = D_004E8C84;
        out->x = (f32)(u8)(packed >> 16) * scale;
        out->y = (f32)(u8)(packed >> 8) * scale;
        out->z = (f32)(u8)(packed >> 24) * scale;
        out->w = (f32)(u8)packed * scale;
    }
    return out;
}
