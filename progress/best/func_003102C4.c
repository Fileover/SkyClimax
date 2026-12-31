extern u32 D_004C9A60[];
extern void func_00018F9C(u64);
extern void func_0015065C(u64);
extern void func_000F3ED0(u64);

void func_003102C4(u8 *this) {
    *(u32 *)this = (u32)&D_004C9A60;
    func_00018F9C((u64)((u32)(u64)this + 0x5c));
    func_0015065C((u64)(u32)(u64)this);
}

void func_00310244(u8 *this) {
    u64 p;
    *(u32 *)this = (u32)&D_004C9A60;
    func_00018F9C((u64)((u32)(u64)this + 0x5c));
    p = (u64)(u32)(u64)this;
    func_0015065C(p);
    func_000F3ED0(p);
}
