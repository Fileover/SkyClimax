extern void *D_004CBC78[];

typedef struct Src {
    u8 padA0[0xa0];
    s8 fA0;
    u8 pad388[0x388 - 0xa1];
    u32 f388;
    long f38c;
} Src;

typedef struct Obj {
    void *vtable;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    unsigned int f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
    s32 f38;
    u32 f3c;
    u32 f40;
    int f44;
    u8 f48;
    u8 pad[0x83];
    u32 fcc;
} Obj;

void func_002346D8(Obj *self, u32 a1, u32 a2, const Src * __restrict src, u32 a4, u32 a5, u32 a6, u32 a7) {
    register void *vt = D_004CBC78;
    u32 zero = 0;
    register u32 *p = (u32 *)self;
    *(++p) = zero;
    p[2] = zero;
    p[1] = zero;
    self->vtable = vt;

    u32 *q = &self->f34;

    register u32 f388 = src->f388;
    u32 f38c = src->f38c;

    q[0] = zero;
    q[1] = zero;
    self->f24 = a4;
    self->f28 = a5;
    self->f2c = a6;
    self->f30 = a7;
    self->f1c = zero;
    q[2] = zero;
    self->f20 = zero;
    self->f10 = a1;
    self->f14 = a2;
    self->f18 = f38c;
    self->f40 = f388;

    self->f44 = src->fA0;
    self->fcc = zero;
    self->f48 = (u8)zero;
}

extern char STR_0045DC20[];
extern char STR_0045DC30[];
extern void *func_002F6A14(u32, void *, u32, const char *, u32);
extern void func_0020D028(u32, const char *, s32);

volatile int stub2345;
__attribute__((noinline)) void func_002343E4(void *s, void *arg2) {
    stub2345 = (int)(u32)s + (int)(u32)arg2;
}

void *func_002345B4(void *arg1, void *arg2) {
    u32 obj = (u32)func_002F6A14(0x20, arg1, 2, STR_0045DC20, 4);
    if (obj != 0) {
        func_002343E4((void *)obj, arg2);
        return (void *)obj;
    }
    func_0020D028(0, STR_0045DC30, -3);
    return NULL;
}

s32 func_00234818(u8 *r3, s32 r4) {
    if (r4 == -1) {
        return 1;
    }
    s32 diff = r4 ^ *(s32 *)(r3 + 0x24);
    return __builtin_abs(diff) < 1;
}

s32 func_00234848(u8 *r3, s32 r4) {
    if (r4 == -1) {
        return 1;
    }
    s32 diff = r4 ^ *(s32 *)(r3 + 0x28);
    return __builtin_abs(diff) < 1;
}
