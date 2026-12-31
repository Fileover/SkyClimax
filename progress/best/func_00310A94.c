extern u32 D_004C9A00[];
extern u32 D_004C9A38[];
extern u32 D_004C9A60[];
extern void func_00018F9C(u64);
extern void func_0015065C(u64);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_003103AC(void) {
    func_00018F9C(0);
    while (1) {
        func_0015065C(0);
        _Unwind_Resume(0);
    }
}

void func_003109DC(void *base) {
    u8 *p = (u8 *)base;
    *(u32 *)(p + 0) = (u32)&D_004C9A00;
    *(u32 *)(p + 0xdc) = (u32)&D_004C9A60;
    func_00018F9C((u64)(u32)(p + 0x138));
    func_0015065C((u64)(u32)(p + 0xdc));
    *(u32 *)(p + 0x58) = (u32)&D_004C9A38;
    func_00018F9C((u64)(u32)(p + 0xc4));
    func_00018F9C((u64)(u32)(p + 0xa8 + 0x18));
    func_0015065C((u64)(u32)(p + 0x58));
    func_0015065C((u64)(u32)p);
}

void func_00310A94(void) {
    func_0015065C(0);
    *(u32 *)0 = 0;
    func_00018F9C(0);
    func_00018F9C(0);
    func_0015065C(0);
    func_0015065C(0);
    _Unwind_Resume(0);
}
