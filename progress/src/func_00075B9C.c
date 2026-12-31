/* identical to func_0007209C (matched), with its names changed by decompdecomp */
typedef struct {
    char pad[0x84];
    u32 arr84[3];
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

void func_00075B9C(S *s) {
    int i;
    for (i = 0; i < 3; i++) {
        if (s->arr84[i] != 0)
            func_0012929C(s->arr84[i]);
    }
    func_000850C4(s->unkAC, 0);
    func_000850C4(s->unkE0, 0);
    func_000850C4(s->unk114, 0);
    func_0007D530(s->unk148);
}
