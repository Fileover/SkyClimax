extern u32 D_004CBDC8[];
extern u32 D_004CC420[];
extern void func_0020BC84(void *, void *);

typedef struct {
    volatile u32 vptr;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    char pad10[0x48];
    u32 unk58;
    char pad5C[0x48];
    u32 unkA4;
    u32 unkA8;
    u32 unkAC;
    u32 unkB0;
    char padB4[0x4];
    u32 unkB8;
    char padBC[0x4];
    u64 unkC0;
    u32 unkC8;
} S244348;

typedef struct {
    u8 pad00[0x1C];
    void *f1c;
    u32 f20;
    u32 f24;
    u32 *f28;
    u32 *f2c;
} Obj243;

void func_00244348(S244348 *s, u32 r4, u32 r5, u32 r6) {
    s->vptr = (u32)&D_004CBDC8;
    s->unk4 = r4;
    s->unk8 = r5;
    s->unkC = 0;
    s->unk58 = 0;
    s->unkA4 = 0;
    s->unkA8 = 0;
    s->unkAC = 0;
    s->unkB0 = 0;
    s->vptr = (u32)&D_004CC420;
    s->unkB8 = 0;
    s->unkC0 = (u64)-1;
    s->unkC8 = r6;
}

void func_002433E8(Obj243 *s) {
    if (s->f2c != NULL) {
        func_0020BC84(s->f1c, s->f2c);
        s->f2c = NULL;
    }
    if (s->f28 != NULL) {
        func_0020BC84(s->f1c, s->f28);
        s->f28 = NULL;
    }
}

s32 func_00243374(Obj243 *s, s32 idx) {
    if (idx < 0 || idx >= (s32)s->f20) {
        return 0;
    }
    s->f28[idx] = 0;
    return 1;
}

s32 func_002432DC(Obj243 *s, u32 arg1, u32 arg2) {
    u32 i;
    for (i = 0; i < s->f20; i++) {
        if (s->f28[i] == 0) {
            s->f28[i] = arg1;
            s->f2c[i] = arg2;
            return (s32)i;
        }
    }
    return -1;
}
