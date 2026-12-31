u32 func_0012EE80(u32 *p, s32 index) {
    u32 base = *p;
    u32 result = 0;
    if (base != 0) {
        if (index >= 0) {
            s32 count = (s32)p[1];
            if (count > index) {
                u32 child = *(u32 *)(u64)(base + (u32)(index * 4));
                result = *(u32 *)(u64)(child + 0x38);
            }
        }
    }
    return result;
}

void func_0012EED4(u32 *p) { volatile struct {u32 a,b,c;} *s=(volatile struct {u32 a,b,c;} *)p; s->c=0; s->a=0; s->b=0; }

s32 func_0012EEEC(u32 *p, f32 x) {
    u32 addr = *p;
    s32 result = 0;
    if (addr != 0) {
        f32 cur = *(f32 *)(u64)(addr + 4) + x;
        *(f32 *)(u64)(addr + 4) = cur;
        f32 lo = (f32)*(s32 *)(u64)(addr + 4);
        f32 hi = (f32)*(s32 *)(u64)(addr + 8);
        if (cur < lo) cur = lo;
        if (cur > hi) cur = hi;
        *(f32 *)(u64)(addr + 4) = cur;
        result = 1;
    }
    return result;
}

f32 func_0012EF5C(u32 *p) { u32 ptr = *p; f32 result = 0.0f; if (ptr) result = *(f32 *)((u8 *)p + 4); return result; }
