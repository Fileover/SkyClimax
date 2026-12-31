extern s32 func_0020BC3C(s32);
extern s32 func_002F6880(s32);
extern s32 func_0025F868(void);

s32 func_00261438(void) {
    s32 a = func_0020BC3C(0x80);
    s32 b = 0x20;
    b += func_002F6880(4);
    b += func_0025F868();
    b += a;
    return b;
}
