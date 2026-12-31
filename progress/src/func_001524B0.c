extern s8 B_014BCB00[];

u64 func_001524B0(s32 x) {
    u64 p = (u32)B_014BCB00;
    s8 *s = (s8 *)(u32)p;
    s[0] = (s8)(x >> 24);
    s[1] = (s8)((u32)x >> 16);
    s[2] = (s8)((u32)x >> 8);
    s[3] = (s8)x;
    s[4] = '\0';
    return p;
}
