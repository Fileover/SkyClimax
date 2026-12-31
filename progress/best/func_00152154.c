typedef struct { u32 days, hours, minutes, seconds; f32 rate; } ClockParts;
u32 func_0015266C(ClockParts *p, u32 ignored, u32 *out, f32 factor) {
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
        if (__builtin_fabsf(t) < 0.00001f) {
            volatile f32 *d = (volatile f32 *)out;
            const volatile f32 *s = (const volatile f32 *)a;
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        } else {
            out->w = t * (b->w - a->w) + a->w;
            out->x = t * (b->x - a->x) + a->x;
            out->y = t * (b->y - a->y) + a->y;
            out->z = t * (b->z - a->z) + a->z;
        }
    }
    return out;
}

u32 func_00152154(u64 packed, u32 out) {
    if (out != 0) {
        f32 *p = (f32 *)out;
        f32 a = (f32)(u8)(packed >> 16) * 0.00392157f;
        f32 b = (f32)(u8)packed * 0.00392157f;
        f32 c = (f32)(u8)(packed >> 24) * 0.00392157f;
        f32 d = (f32)(u8)(packed >> 8) * 0.00392157f;
        p[3] = d;
        p[0] = a;
        p[1] = b;
        p[2] = c;
    }
    return out;
}
