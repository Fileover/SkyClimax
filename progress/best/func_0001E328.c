extern s32 unknown74(void);
__attribute__((noinline)) s32 func_0001E074(void) {
    return unknown74();
}

void func_0001E328(u32 *p) {
    if (*p == 0) {
        s32 v = func_0001E074();
        if (v)
            *p = (short)v;
    }
}
