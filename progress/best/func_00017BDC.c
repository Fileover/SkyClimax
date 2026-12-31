struct Obj17BDC { u8 pad[0x174]; u32 child; };
extern void func_0006BCF8(u32);
void func_00017BDC(u32 *p) {
    u32 raw = *p;
    struct Obj17BDC *obj = (struct Obj17BDC *)(u64)raw;
    if (raw != 0) {
        u32 child = obj->child;
        if (child != 0) func_0006BCF8(child);
        obj->child = 0;
        *(u32 *)obj = 0;
    }
}
extern u8 B_005FE794[];
extern u32 func_0001F748(u32);
extern u32 func_00020A00(u32, u32);
u32 func_00017C34(u32 packed, u32 arg) {
    u32 hi = packed >> 16;
    u32 lo = packed & 0xffff;
    u32 base = (u32)(u64)B_005FE794;
    u32 *entry = (u32 *)(u64)(base + hi * 0x68 + 4);
    u32 result = 0;
    u32 p = entry[0];
    if (p != 0) {
        s32 count = (s32)entry[1];
        if (count > (s32)lo) {
            u32 item = *(u32 *)(u64)(p + lo * 4);
            if (item != 0) {
                u32 obj = func_0001F748(item);
                if (obj != 0) result = func_00020A00(obj, arg);
            }
        }
    }
    return result;
}
extern u32 func_00020A00(u32, u32);
u32 func_00017B74(u32 *p, u32 arg) {
    u32 obj = *p;
    u32 result = 0;
    if (obj != 0) {
        u32 nested = *(u32 *)(u64)(obj + 0x0c);
        if (nested != 0) result = func_00020A00(nested, arg);
    }
    return result;
}
extern f32 D_004E5274;
extern f32 D_004E5278;
s32 func_0001789C(u32 *p, f32 v) {
    u32 a = *p;
    if (a == 0) return 0;
    f32 t = v >= 0.0f ? v : D_004E5274;
    f32 d = t - D_004E5278;
    f32 r = d >= 0.0f ? d : D_004E5278;
    *(f32 *)(u64)(a + 0x64) = r;
    return 1;
}
