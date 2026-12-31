/* identical to func_0022A800 (matched), with its names changed by decompdecomp */
struct CueInfo {
    unsigned long field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    u8 field_10;
};

volatile int _stub_22;
__attribute__((noinline)) s32 func_0022BDEC(void *a, void *b, struct CueInfo *info) {
    _stub_22 = (int)a + (int)b + (int)info;
    return _stub_22;
}

__attribute__((noinline)) s32 func_00229370(void *a, struct CueInfo *b, s32 *c) {
    *c = (int)a;
    return b->field_10 & 1;
}

s32 func_0022BF54(void *arg0, void *arg1, s32 *arg2) {
    struct CueInfo local;
    *arg2 = 0;
    local.field_0 = 0;
    local.field_4 = 0;
    local.field_8 = 0;
    local.field_c = 0;
    local.field_10 = 0;

    if (!func_0022BDEC(arg0, arg1, &local)) {
        *arg2 = -1;
        return 0;
    }
    return func_00229370(arg0, &local, arg2);
}

u32 func_0022A780(void *a, void *b, s32 *out) {
    *out = 0;
    struct CueInfo info;
    info.field_0 = 0;
    info.field_4 = 0;
    info.field_8 = 0;
    info.field_c = 0;
    info.field_10 = 0;

    if (func_0022BDEC(a, b, &info)) {
        return info.field_8;
    }
    *out = -1;
    return 0;
}
