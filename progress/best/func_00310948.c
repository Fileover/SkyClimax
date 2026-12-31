extern u32 D_004C9A60[];
extern void func_00018F9C(u64);
extern void func_0015065C(u64);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_003102C4(void *this_) {
    u64 p = (u32)this_;
    *(u32 *)this_ = (u32)&D_004C9A60;
    func_00018F9C((u64)(u32)(this_ + 0x5c));
    func_0015065C(p);
}

extern u8 D_004C9A38[];

void func_00310448(void) {
    func_00018F9C(0);
    func_0015065C(0);
    _Unwind_Resume(0);
}

void func_00310948(void) {
    func_0015065C(0);
    *(u32 *)0 = 0;
    func_00018F9C(0);
    func_00018F9C(0);
    func_0015065C(0);
    func_0015065C(0);
    _Unwind_Resume(0);
}
