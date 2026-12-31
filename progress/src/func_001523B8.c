f32 func_001524E0(s64 x) {
    return (f32)x * 0.001f;
}

extern s8 B_014BCB00[];

s8 *func_001524B0(s32 x) {
    B_014BCB00[0] = (s8)(x >> 24);
    B_014BCB00[1] = (s8)((x & 0x00ff0000) >> 16);
    B_014BCB00[2] = (s8)((x & 0x0000ff00) >> 8);
    B_014BCB00[3] = (s8)x;
    B_014BCB00[4] = '\0';
    return B_014BCB00;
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

s32 func_001523B8(const s8 *src, s8 *dst) {
    if (src == NULL || dst == NULL) {
        return 0;
    }
    s32 len = 0;
    for (;;) {
        s32 c = *src;
        if (D_005713E4[c] & 0x10) {
            c -= 0x20;
        }
        dst[len] = c;
        if (*src++ == '\0') {
            break;
        }
        len++;
    }
    return len;
}
