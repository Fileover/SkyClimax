extern void *D_005715D0;
extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);

void *func_002B3C10(void *val) {
    void *old;
    func_002A7CAC(1);
    old = D_005715D0;
    D_005715D0 = val;
    func_002A7C30(1);
    return old;
}

typedef struct {
    u8 pad[0x10];
    u32 flags;
} IosBase;

void func_002B3FC0(IosBase *self, u32 mask) {
    self->flags &= ~mask;
}

void func_002B4040(IosBase *self, s32 base) {
    u32 f;
    if (base == 8) {
        f = 0x400;
    } else if (base == 10) {
        f = 0x200;
    } else {
        f = (base == 16) ? 0x800 : 0;
    }
    self->flags = (self->flags & ~0xe00U) | f;
}

void func_002B4088(IosBase *self, u32 mask) {
    self->flags = (self->flags & ~mask) | (mask & 0xffffU);
}
