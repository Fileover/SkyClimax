void func_0012EED4(u32 *s) { s[2] = 0; s[0] = 0; s[1] = 0; }

s32 func_0012EEEC(u32 *p, f32 x) {
    u32 addr = *p;
    s32 result = 0;
    if (addr != 0) {
        f32 *v = (f32 *)(u64)(addr + 4);
        s32 *bounds = (s32 *)(u64)addr;
        f32 cur = *v + x;
        *v = cur;
        f32 lo = (f32)bounds[1];
        f32 hi = (f32)bounds[2];
        if (cur < lo) cur = lo;
        if (cur > hi) cur = hi;
        *v = cur;
        result = 1;
    }
    return result;
}

u32 func_0012EE80(u32 *p, s32 index) {
    u32 ptr = *p;
    u32 result = 0;
    if (ptr != 0 && index >= 0) {
        while (index < *(s32 *)(u64)(ptr + 4)) {
            ptr = *(u32 *)(u64)(ptr + index * 4);
            result = *(u32 *)(u64)(ptr + 0x38);
        }
    }
    return result;
}

extern f32 D_004E8600;
f32 func_0012EF5C(u32 *p) { u32 ptr = *p; f32 result = 0.0f; if (ptr) result = *(f32 *)(u64)(ptr + 4); return result; }
