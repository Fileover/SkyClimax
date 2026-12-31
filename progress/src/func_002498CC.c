extern s32 D_004CC610[];

extern void func_00261D84(void *, u32, u32, u32);
extern s32 func_002F6880(s32);
extern s32 func_00261C54(s32);
extern void func_00250290(void *);

typedef u32 __attribute__((may_alias)) u32_a;

typedef struct {
    u8 pad00[0x14];
    u32 *f14;
    u8 pad18[0x20];
    void *f38;
} Obj249;

void __attribute__((noinline, section(".text.stub"))) func_00249778(void *self) {
    *(volatile int *)self = 0;
}

void func_0024982C(Obj249 *self) {
    u32 saved;
    func_00250290(self->f38);
    saved = *self->f14;
    func_00249778(self);
    *self->f14 = saved;
}

s32 __attribute__((noinline)) func_002498CC(void) {
    s32 a = func_002F6880(4) + 0x54;
    a += func_00261C54(4);
    return a;
}

s32 func_00249914(void *unused, s32 count) {
    s32 a = func_002F6880(4);
    s32 b = func_002498CC() * count + a;
    return b + a;
}

void func_00249A10(u32 *self, u32 b, u32 c, u32 d) {
    u32 *p = self;
    func_00261D84(self, b, c, 1);
    p += 0x28 / 4;
    *p = 0;
    p[1] = 0;
    p[2] = 0;
    *(u32_a *)self = (u32)&D_004CC610;
    __builtin_memset(self + 0x34 / 4, 0, 0x1c);
    self[0x50 / 4] = d;
}
