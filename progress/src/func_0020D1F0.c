extern char D_003D06D0[];
extern u32 B_016D9E10;
u32 func_0020D230(void) {
    u32 s = (u32)D_003D06D0;
    B_016D9E10 = s;
    return s;
}

extern char STR_003D0678[];
extern u32 B_016D9CF8[];
extern void func_0020CD44(void *);
void func_0020D1F0(void *a) {
    func_0020CD44(a);
    B_016D9CF8[0x110/4] = (u32)STR_003D0678;
    B_016D9CF8[3] = (u32)a;
}

extern s32 func_002A18D4(u32, u32, u32);
u32 func_0020D298(u32 a, u32 b, u32 c, u32 d) {
    u32 ret = 0;
    if (b >= d) ret = func_002A18D4(a, c, d);
    return ret;
}

extern char STR_00459580[];
extern u32 B_016D9CF8[];
extern u32 func_0020D028(u32, char *, s32);
u32 func_0020D150(s32 a) {
    if (a != 0) {
        if (a == 1) return B_016D9CF8[1];
        func_0020D028(0, STR_00459580, -2);
        return 0;
    }
    return B_016D9CF8[2];
}
