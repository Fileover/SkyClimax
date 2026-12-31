typedef struct {
    u8 pad0[8];
    u32 f8;
} Sub1C;

typedef struct {
    u8 pad0[0x1c];
    Sub1C *f1c;
    u8 pad20[0x2c - 0x20];
    void *f2c;
    u8 pad30[0x14c - 0x30];
    u32 f14c;
} S2293;

void *func_00229360(S2293 *s, s32 *out) {
    void *ret = s->f2c;
    *out = 0;
    return ret;
}

u8 func_00229370(void *a, u8 *b, s32 *out) {
    (void)a;
    *out = 0;
    return b[0x10] & 1;
}

void func_00229384(S2293 *s) {
    s->f14c++;
}

u32 func_00229338(S2293 *s, s32 *out) {
    Sub1C *sub = s->f1c;
    *out = 0;
    if (sub == NULL) {
        return 0;
    }
    return sub->f8;
}
