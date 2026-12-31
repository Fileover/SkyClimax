extern char D_003D06D0[];
extern u32 B_016D9E10;
u64 func_0020D230(void) {
    u32 s = (u32)D_003D06D0;
    B_016D9E10 = s;
    return (u64)s;
}

extern s32 func_002A4364(u32);
extern s32 func_002A8AAC(u32, u32, u32);
u32 func_0020D42C(u32 a, u32 b, u32 c, u32 d) {
    u32 ret = 0;
    u32 res = func_002A4364(a) + d;
    if (res <= b) ret = func_002A8AAC(a, c, d);
    return ret;
}

extern s32 func_002A8DD4(u32, u32, u32);
u32 func_0020D4AC(u32 a, u32 b, u32 c, u32 d) {
    u32 ret = 0;
    if (d <= b) ret = func_002A8DD4(a, c, d);
    return ret;
}

extern s32 func_002A89C0(u32, u32);
u32 func_0020D4F4(u32 a, u32 b, u32 c) {
    u32 ret = 0;
    u32 res = func_002A4364(c);
    if (res < b) ret = func_002A89C0(a, c);
    return ret;
}
