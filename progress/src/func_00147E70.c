extern u32 D_004D4750;
extern u64 func_000F4140(u32);
extern void func_001496C4(u64);
extern u64 func_0014B4E0();
extern u64 func_00149720(u64, u32, u32, u64);

u64 func_00147E70(u64 p) {
    func_0014B4E0(p);
    return func_00149720(p, 0, (u32)&D_004D4750, p);
}

u64 func_00147EB8(u32 a) {
    u64 obj = func_000F4140(0x58);
    u32 h = (u32)obj;
    func_001496C4(h);
    func_0014B4E0((u32)obj, a, 0);
    func_00149720((u32)obj, 0, (u32)&D_004D4750, h);
    return h;
}
