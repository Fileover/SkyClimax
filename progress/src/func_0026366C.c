extern u32 D_004CCFE0[];
extern s32 func_0021EB38(u32, u32, u32, u64, u64, u32, u64);
extern void func_00262444(void *, void *);
extern void func_002F68B0(void *, s32);

typedef struct {
    u32 ptr;
    u32 pad;
    u64 size;
} Entry263;

typedef struct {
    u32 vptr;
    u32 unk04;
    u32 unk08;
    u32 unk0C;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 pad1C;
    u64 unk20;
    Entry263 *unk28;
    s32 unk2C;
    s32 unk30;
    u32 unk34;
} S263;

typedef struct {
    u32 unk00;
    u32 unk04;
    void *unk08;
} Obj263474;

__attribute__((noinline)) void func_00263304(void *s) {
    func_002F68B0(s, 0);
}

void func_002635BC(S263 *s, const u32 *arg1) {
    s->vptr = (u32)&D_004CCFE0;
    s->unk34 = 0;
    s->unk04 = *arg1;
    s->unk18 = 0;
    s->unk08 = 0;
    s->unk0C = 0;
    s->unk10 = 0;
    s->unk14 = 0;
    s->unk20 = 0;
    s->unk28 = 0;
    s->unk2C = 0;
    s->unk30 = 0;
}

s32 func_0026364C(S263 *s) {
    if (s->unk30 < s->unk2C) {
        return 0;
    }
    return 1;
}

s32 func_0026366C(S263 *s) {
    Entry263 *e = &s->unk28[s->unk30];
    if (func_0021EB38(s->unk10, s->unk14, s->unk18, s->unk20, e->size, e->ptr, e->size) != 0) {
        return 0;
    }
    s->unk20 += s->unk28[s->unk30++].size;
    return 1;
}

void func_00263474(Obj263474 *s) {
    func_00263304(s);
    func_00262444(s->unk08, s);
    func_002F68B0(s, 0x58);
}
