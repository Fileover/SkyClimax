f32 func_001524E0(s64 x) {
    return (f32)(f64)x * 0.001f;
}

extern s8 B_014BCB00[];

s8 *func_001524B0(s32 x) {
    s8 *p = B_014BCB00;
    p[0] = (s8)(x >> 24);
    p[1] = (s8)((u32)x >> 16);
    p[2] = (s8)((u32)x >> 8);
    p[3] = (s8)x;
    p[4] = '\0';
    return p;
}

extern const u16 *D_005713E4;

s32 func_00152434(const s8 *src, s8 *dst) {
    if (src == NULL || dst == NULL) {
        return 0;
    }
    s32 len = 0;
    for (;;) {
        s32 c = *src;
        if (D_005713E4[c] & 0x02) {
            c += 0x20;
        }
        dst[len] = c;
        if (*src++ == '\0') {
            break;
        }
        len++;
    }
    return len;
}
