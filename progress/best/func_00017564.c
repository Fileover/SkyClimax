extern f32 D_004E5274;
extern f32 D_004E5278;
s32 func_0001789C(u32 *p, f32 v) {
    u32 a = *p;
    if (a == 0) return 0;
    f32 t = v < 0.0f ? D_004E5274 : v;
    f32 d = t - D_004E5278;
    f32 r = d < 0.0f ? D_004E5278 : d;
    *(f32 *)(u64)(a + 0x64) = r;
    return 1;
}
u32 func_000175C8(u32 s) {
    if (s) {
        u32 *p = (u32 *)(u64)s;
        p[0x1c/4] = 0;
        p[0x50/4] = 0x40400000;
        p[0x3c/4] = 0x3f800000;
        p[0x4c/4] = 0;
        p[0x00/4] = 0;
        p[0x04/4] = 0;
        p[0x08/4] = 0;
        p[0x0c/4] = 0;
        p[0x14/4] = 0;
        p[0x18/4] = 0;
        p[0x2c/4] = 0x3f800000;
        p[0x30/4] = 0x3f800000;
        p[0x34/4] = 0x3f800000;
        p[0x38/4] = 0x3f800000;
        p[0x40/4] = 0;
        p[0x44/4] = 0;
    }
    return s;
}
extern u8 B_005FE794[];
s32 func_00017564(u32 packed) {
    u32 hi = packed >> 16;
    u32 lo = packed & 0xffff;
    u32 *entry = (u32 *)(u64)((u32)(u64)B_005FE794 + hi * 0x68 + 4);
    u32 base = entry[0];
    u32 result = 0;
    if (base != 0) {
        s32 count = (s32)entry[1];
        if (count > (s32)lo) {
            u32 item = *(u32 *)(u64)(base + lo * 4);
            if (item != 0) result = *(u32 *)(u64)item;
        }
    }
    return (s32)result;
}
extern u8 B_005FE794[];
u32 func_00017518(s32 i) {
    return B_005FE794[i * 0x68 + 0x68];
}
