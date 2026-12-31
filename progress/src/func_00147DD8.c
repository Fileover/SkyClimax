extern u32 D_004D4750;
extern u64 func_000F4140(u32);
extern void func_001496C4(u64);
extern u64 func_0014B4E0();
extern u64 func_00149720(u64, u32, u32, u64);
extern void func_0014B514(u64);
extern void func_000F3ED0(u64);
extern void _Unwind_Resume(u64);

u64 func_00147E70(u64 p) {
    func_0014B4E0(p);
    return func_00149720(p, 0, D_004D4750, p);
}

u64 func_00147EB8(u32 a) {
    u64 obj = func_000F4140(0x58);
    u32 h = (u32)obj;
    func_001496C4(h);
    func_0014B4E0((u32)obj, a, 0);
    func_00149720((u32)obj, 0, D_004D4750, h);
    return h;
}

void func_00147DD8(u32 p) {
    if (p != 0) {
        func_0014B514(p);
        func_000F3ED0(p);
    }
}

void func_00147F44(u64 a) {
    func_000F3ED0(0);
    _Unwind_Resume(a);
}
