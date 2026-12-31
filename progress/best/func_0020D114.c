extern char STR_00459580[];
extern u32 B_016D9CF8[];
extern void func_0020D028(u32, char *, s32);
u32 func_0020D150(s32 a) {
    if (a != 0) {
        if (a == 1) return B_016D9CF8[1];
        func_0020D028(0, STR_00459580, -2);
        return 0;
    }
    return B_016D9CF8[2];
}

extern char STR_00459570[];
void func_0020D114(s32 a) {
    if (a == 0) { B_016D9CF8[2] = 0; return; }
    if (a == 1) { B_016D9CF8[1] = 0; return; }
    func_0020D028(0, STR_00459570, -2);
}

extern u32 func_002A4364(u32);
extern u32 func_002A8534(u32, u32);
u32 func_0020D39C(u32 a, u32 b, u32 c) {
    u32 sum = func_002A4364(c) + func_002A4364(a);
    if (sum <= b) return func_002A8534(a, c);
    return 0;
}

extern void func_0020D564(void);
extern u32 func_002AC0A0(u32, u32, u32);
extern s32 sysPrxForUser_sysLwMutexCreate(void *, void *);
extern u32 func_0020D1D4(u32, char *);
extern char STR_00459528[];
u32 func_0020CEA4(u32 a, u32 b) {
    struct { u32 kind; u32 attr; } attr;
    func_0020D564();
    func_002AC0A0(a, 0, b);
    attr.kind = 2;
    attr.attr = 0x10;
    s32 status = sysPrxForUser_sysLwMutexCreate((void *)(a & ~7u), &attr);
    if (status != 0) {
        func_0020D1D4((u32)STR_00459528, (char *)0);
        a = 0;
    }
    return a & ~7u;
}
