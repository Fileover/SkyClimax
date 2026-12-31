/* ---- func_0019D558 (EH landing pad, included so it can be released) ---- */
extern void func_000C3950(void *);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_0019D558(void *arg) {
    func_000C3950(arg);
    while (1) {
        _Unwind_Resume(arg);
    }
}

/* ---- func_0019DC70 ---- */
extern u8 B_014C81BC[];

void func_0019DC70(u32 a, u32 b) {
    if (a != 1) return;
    if (b != 0xffff) return;
    __builtin_memset(B_014C81BC + 8, 0, 36);
    __builtin_memset(B_014C81BC + 0x2c, 0, 64);
}

/* ---- func_0019DD14 ---- */
extern void func_001F5D60(u32);
extern void func_001F4650(u32, u32);

void func_0019DD14(void) {
    func_001F5D60(0x84C8);
    func_001F4650(0x9000, 0);
    func_001F5D60(0x84C0);
}

/* ---- func_0019DE6C ---- */
extern u64 func_001B9890(u32, u32, u32);
extern u32 func_001B81E8(u32, u32, u32, u32, u32);
extern u32 func_001B832C(u32, u64);
extern u32 D_004D67B8[];
extern u32 D_004D67F0[];
extern u32 D_004D67F8[];

void func_0019DE6C(u32 a) {
    u32 h = (u32)func_001B9890(0x4C434453, 0, 6);
    func_001B81E8(h, (u32)D_004D67F0, (u32)D_004D67F8, (u32)D_004D67B8, 0);
    func_001B832C(h, a);
}
