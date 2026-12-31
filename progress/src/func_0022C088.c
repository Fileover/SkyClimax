/* identical to func_0022A934 (matched), with its names changed by decompdecomp */
struct CueInfo {
    unsigned long field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    u8 field_10;
};

volatile int stub;
__attribute__((noinline)) s32 func_0022BDEC(void *a, void *b, struct CueInfo *info) { stub = a; return stub; }

u32 func_0022C088(void *a, void *b, s32 *out) {
    *out = 0;
    struct CueInfo info;
    info.field_0 = 0;
    info.field_4 = 0;
    info.field_8 = 0;
    info.field_c = 0;
    info.field_10 = 0;

    if (func_0022BDEC(a, b, &info)) {
        return info.field_c;
    }
    *out = -1;
    return 0;
}
