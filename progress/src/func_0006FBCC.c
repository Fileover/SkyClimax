void func_0006F0BC(void) {}

extern void func_00018BC8(u32);
extern u8 func_00151ACC(u32);

u8 func_0006E680(u32 a) {
    func_00018BC8(a + 0x68);
    func_00018BC8(a + 0x6c);
    *(u32 *)(a + 0x50) = 0;
    return 1;
}

u8 func_0006E614(u32 a) {
    func_00018BC8(a + 0x68);
    func_00018BC8(a + 0x6c);
    *(u32 *)(a + 0x50) = 0;
    return func_00151ACC(a);
}

extern void sysPrxForUser_sysThreadGetId(u64 *);

typedef struct {
    u8 init;
    u8 pad[7];
    u64 tid;
} Bss629FB0;

static Bss629FB0 B_00629FB0;

void func_0006FBCC(void) {
    if (B_00629FB0.init == 0) {
        sysPrxForUser_sysThreadGetId(&B_00629FB0.tid);
        B_00629FB0.init = 1;
    }
}
