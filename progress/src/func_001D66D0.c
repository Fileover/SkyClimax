f32 func_001D66D0(void) {
    return 0x1.887ce4p-9f;
}

void func_001D6560(u32 *a, u32 *b, u32 k1, u32 k2) {
    u32 v0 = *a;
    u32 v1 = *b;
    u32 t = v0 ^ k1;
    u32 hi = t >> 16;
    u32 lo = t & 0xffff;
    *b = v0;
    *a = ((lo * hi) + (((lo * lo + ~(hi * hi)) >> 16) ^ k2)) ^ v1;
}

s32 func_001D6920(char *out, u16 c) {
    if (c <= 0x7f) {
        out[0] = (char)c;
        return 1;
    } else if (c <= 0x7ff) {
        out[0] = (char)((c >> 6) | 0xc0);
        out[1] = (char)((c & 0x3f) | 0x80);
        return 2;
    } else {
        out[0] = (char)((c >> 12) | 0xe0);
        out[1] = (char)(((c >> 6) & 0x3f) | 0x80);
        out[2] = (char)((c & 0x3f) | 0x80);
        return 3;
    }
}
