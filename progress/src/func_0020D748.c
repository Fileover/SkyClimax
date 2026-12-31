extern void * const D_004C978C;

extern void func_002F7950(void *, u64, u64);
extern void func_002F7850(void *, u32);
extern s32 func_002F78D8(void *, u64);

void func_0020D748(u64 a, u64 b) {
    func_002F7950(D_004C978C, a, b);
}

void func_0020D718(u32 a) {
    func_002F7850(D_004C978C, a);
}

u32 func_0020D77C(u64 a) {
    return (u32)func_002F78D8(D_004C978C, a);
}
