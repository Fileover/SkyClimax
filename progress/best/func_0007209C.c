typedef struct {
    char pad[0x84];
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    char pad90[0x1C];
    void *unkAC;
    char padB0[0x30];
    void *unkE0;
    char padE4[0x30];
    void *unk114;
    char pad118[0x30];
    void *unk148;
} S;

extern s32 func_0012929C(u32);
extern s32 func_000850C4(void *, u8);
extern void func_0007D530(void *);

void func_0007209C(S *s) {
    if (s->unk84 != 0) {
        func_0012929C((u32)s->unk84);
    }
    if (s->unk88 != 0) {
        func_0012929C((u32)s->unk88);
    }
    if (__builtin_expect(s->unk8C != 0, 0)) {
        func_0012929C((u32)s->unk8C);
    }
    func_000850C4(s->unkAC, 0);
    func_000850C4(s->unkE0, 0);
    func_000850C4(s->unk114, 0);
    func_0007D530(s->unk148);
}
