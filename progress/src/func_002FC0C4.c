/* identical to func_0020D230 (matched), with its names changed by decompdecomp */
extern char STR_003D3828[];
extern u32 B_016FDF10;
u64 func_002FC0C4(void) {
    u64 s = (u64)STR_003D3828;
    B_016FDF10 = (u32)s;
    return s;
}

extern s32 func_002A4364(u32);
extern s32 func_002A8AAC(u32, u32, u32);
u32 func_0020D42C(u32 a, u32 b, u32 c, u32 d) {
    u32 ret = 0;
    s32 res = func_002A4364(a);
    res += d;
    if ((u32)res <= b) ret = func_002A8AAC(a, c, d);
    return ret;
}

extern s32 func_002A89C0(u32, u32);
u32 func_0020D4F4(u32 a, u32 b, u32 c) {
    u32 ret = 0;
    if (func_002A4364(c) < b) ret = func_002A89C0(a, c);
    return ret;
}
