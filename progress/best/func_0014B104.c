extern void _side_effect(void);

typedef struct __attribute__((may_alias)) {
    u32 f0;
    u32 f4;
    u32 f8;
    u8 pad0c[0x14];
    void (*cb)(u32, u32);
    u8 pad24[0x08];
    u32 f2c;
    u8 pad30[0x10];
    u32 f40;
    u8 pad44[0x10];
    u8 f54;
} Ctx14B;

typedef struct {
    u32 unk;
    Ctx14B **start;
    Ctx14B **finish;
} VecCtx;

typedef struct {
    u32 f0;
    VecCtx *vec;
} Global14B;

extern Global14B B_014BC968;

__attribute__((noinline)) void func_0014A900(Ctx14B *c) { _side_effect(); }
__attribute__((noinline)) void func_0014A304(Ctx14B *c) { _side_effect(); }
__attribute__((noinline)) void func_0014A5C4(void) { _side_effect(); }

void func_0014B104(void *p, s32 flag) {
    Ctx14B *c = (Ctx14B *)p;
    if (c->f0 == 1) {
        switch (c->f8) {
        case 0:
        case 4:
        case 5:
        case 6:
            break;
        default:
            c->f54 = 1;
            return;
        }
    }
    func_0014A900(c);
    func_0014A304(c);
    if (__builtin_expect(flag != 0, 0)) {
        func_0014A5C4();
    }
}

void func_0014B26C(void) {
    Ctx14B **it;
    func_0014A5C4();
    it = B_014BC968.vec->start;
    while (B_014BC968.vec->finish != it) {
        Ctx14B *c = *it;
        if (c->f0 == 1) {
            switch (c->f8) {
            case 0:
            case 4:
            case 5:
            case 6:
                break;
            default:
                c->f54 = 1;
                goto next;
            }
        }
        func_0014A900(c);
        func_0014A304(c);
    next:
        it++;
    }
    func_0014A5C4();
}
