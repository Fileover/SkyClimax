typedef struct {
    u8 pad00[0x1C];
    void *f1c;
    u32 f20;
    u32 f24;
    u32 *f28;
    void **f2c;
} Obj243;

s32 func_002432DC(Obj243 *s, u32 arg1, void *arg2) {
    u32 i;
    for (i = 0; i < s->f20; i++) {
        if (s->f28[i] == 0) {
            break;
        }
    }
    if (i == s->f20) {
        return -1;
    }
    s->f28[i] = arg1;
    s->f2c[i] = arg2;
    return (s32)i;
}
