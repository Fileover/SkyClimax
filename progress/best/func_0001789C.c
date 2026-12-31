struct Obj17BDC { u8 pad[0x174]; u32 child; };
extern void func_0006BCF8(u32);
void func_00017BDC(u32 *p) {
    u32 raw = *p;
    struct Obj17BDC *obj = (struct Obj17BDC *)(u64)raw;
    if (raw) {
        u32 child = obj->child;
        if (child) {
            func_0006BCF8(child);
        }
        obj->child = 0;
        *(u32 *)obj = 0;
    }
}
extern u8 B_005FE794[];
extern u32 func_0001F748(u32);
extern u32 func_00020A00(u32, u32);
u32 func_00017C34(u32 packed, u32 arg) {
    u32 hi = packed >> 16, lo = packed & 0xffff;
    u32 *entry = (u32 *)(u64)((u32)(u64)B_005FE794 + hi * 0x68 + 4);
    u32 p = entry[0];
    if (!p) return 0;
    s32 count = (s32)entry[1];
    if (count <= (s32)lo) return 0;
    u32 item = *(u32 *)(u64)(p + lo * 4);
    if (!item) return 0;
    u32 obj = func_0001F748(item);
    if (!obj) return 0;
    return func_00020A00(obj, arg);
}
extern u32 func_00020A00(u32, u32);
u32 func_00017B74(u32 *p, u32 arg) {
    u32 first = *p;
    u32 result = 0;
    if (first) {
        u32 nested = *(u32 *)(u64)(first + 0xc);
        if (nested) result = func_00020A00(nested, arg);
    }
    return result;
}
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
