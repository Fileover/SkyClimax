struct Obj17BDC { u8 pad[0x174]; u32 child; };
extern void func_0006BCF8(u32);
void func_00017BDC(u32 *p) {
    u32 raw = *p;
    if (!raw) return;
    struct Obj17BDC *obj = (struct Obj17BDC *)(u64)raw;
    u32 child = obj->child;
    if (!child) {
        obj->child = 0;
        *(u32 *)obj = 0;
    } else {
        func_0006BCF8(child);
        obj->child = 0;
        *(u32 *)obj = 0;
    }
}
extern u8 *B_005FE794;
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
    u32 result = func_0001F748(item);
    if (!result) return 0;
    return func_00020A00(result, arg);
}
extern u32 func_00020A00(u32, u32);
u32 func_00017B74(u32 *p, u32 arg) {
    u32 obj = *p;
    if (!obj) return 0;
    u32 nested = *(u32 *)(u64)(obj + 0xc);
    if (!nested) return 0;
    return func_00020A00(nested, arg);
}
extern f32 D_004E5274;
extern f32 D_004E5278;
s32 func_0001789C(u32 *p, f32 v) {
    u32 a = *p;
    if (!a) return 0;
    f32 t = __builtin_fsel(v, v, D_004E5274);
    f32 d = t - D_004E5278;
    f32 r = __builtin_fsel(d, d, D_004E5278);
    *(f32 *)(u64)(a + 0x64) = r;
    return 1;
}
