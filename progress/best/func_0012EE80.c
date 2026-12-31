u32 func_0012EE80(u32 *p, s32 index) {
    u32 base = *p;
    if (base != 0 && index >= 0 && (s32)p[1] > index) {
        u32 child = *(u32 *)(u64)(base + (u32)(index * 4));
        return *(u32 *)(u64)(child + 0x38);
    }
    return 0;
}

void func_0012EED4(u32 *s) { s[2] = 0; s[0] = 0; s[1] = 0; }

s32 func_0012EEEC(u32 *p, f32 x) {
    u32 addr = *p;
    if (addr == 0) return 0;
    f32 cur = *(f32 *)(u64)(addr + 4) + x;
    *(f32 *)(u64)(addr + 4) = cur;
    f32 lo = (f32)*(s32 *)(u64)(addr + 4);
    f32 hi = (f32)*(s32 *)(u64)(addr + 8);
    if (cur < lo) cur = lo;
    if (cur > hi) cur = hi;
    *(f32 *)(u64)(addr + 4) = cur;
    return 1;
}

extern f32 D_004E8600;
f32 func_0012EF5C(u32 *p) { u32 ptr = *p; f32 result = D_004E8600; if (ptr) result = *(f32 *)(u64)(ptr + 4); return result; }
