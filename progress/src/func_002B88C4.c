extern u8 B_016E9D88[];
extern void *func_002FE58C(void);

__attribute__((noinline)) void func_002B85C8(void) {
    func_002FE58C();
}

u64 func_002B88C4(void) {
    u64 p;
    func_002B85C8();
    p = (u32)B_016E9D88;
    return p + 0x10;
}
