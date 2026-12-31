typedef struct {
    u32 a;
    u32 b;
} Pair32;

typedef struct {
    u8 pad0[0x1dc];
    Pair32 f1dc;
    u8 pad1[0x84fc - 0x1e4];
    s32 f84fc;
    u8 pad2[0x8518 - 0x8500];
} Global621A88;

extern Global621A88 B_00621A88;

s32 func_0006935C(s32 a, s32 b) {
    (void)a;
    return b == 4;
}

void func_00069340(const Pair32 *p) {
    B_00621A88.f1dc.a = p->a;
    B_00621A88.f1dc.b = p->b;
}

void func_0006938C(s32 v) {
    B_00621A88.f84fc = v;
}

s32 func_0006939C(void) {
    return B_00621A88.f84fc;
}
