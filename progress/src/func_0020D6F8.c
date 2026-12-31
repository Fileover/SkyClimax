extern void *D_004C978C;
extern u32 B_016D9E24[];

extern void func_002F7950(void *, void *, void *);
extern void func_002F7850(void *, void *);
extern s32 func_002F78D8(void *, void *);

void func_0020D748(void *a, void *b) {
    func_002F7950(D_004C978C, a, b);
}

void func_0020D718(void *a) {
    func_002F7850(D_004C978C, a);
}

u32 func_0020D77C(void *a) {
    return (u32)func_002F78D8(D_004C978C, a);
}

u32 func_0020D6F8(u32 v) {
    B_016D9E24[1] = v;
    return 0;
}
