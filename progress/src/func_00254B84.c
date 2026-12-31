extern s32 D_004CCA80[];
extern s32 D_004CCAA8[];

typedef struct Sub2c Sub2c;
typedef struct {
    void (*fn[0xa8 / 4 + 1])(Sub2c *);
} Sub2cVt;
struct Sub2c {
    Sub2cVt *vtable;
};

typedef struct Sub30 Sub30;
typedef struct {
    void (*dtor)(Sub30 *);
} Sub30Vt;
struct Sub30 {
    Sub30Vt *vtable;
};

typedef struct {
    void *vtable;
    s32 f04;
    s32 f08;
    u32 f0c[3];
    u32 sub18[4];
    u8 f28;
    u8 pad29[3];
    Sub2c *f2c;
    Sub30 *f30;
    s32 refcount;
    u32 f38;
} Obj254;

typedef u32 __attribute__((may_alias)) u32_a;

void __attribute__((noinline, section(".text.stub"))) func_00254A6C(void *self, s32 b) {
    ((u32 *)self)[0] = (u32)&D_004CCAA8;
    ((s32 *)self)[1] = b;
    ((s32 *)self)[2] = 0;
}

void func_00254C1C(u32 *self, s32 b) {
    u32 *p = self;
    func_00254A6C(self, b);
    p += 3;
    *p = 0;
    p[2] = 0;
    p[1] = 0;
    *(u32_a *)self = (u32)&D_004CCA80;
    __builtin_memset((u8 *)self + 0x18, 0, 0x11);
    self[0x2c / 4] = 0;
    self[0x38 / 4] = 0;
    self[0x30 / 4] = 0;
    self[0x34 / 4] = 1;
}

void func_00254B84(Obj254 *self) {
    if (self->f2c != NULL) {
        self->f2c->vtable->fn[0xa8 / 4](self->f2c);
    }
    if (self->f30 != NULL) {
        self->f30->vtable->dtor(self->f30);
        self->f30 = NULL;
    }
}

void func_00254D2C(Obj254 *self) {
    self->refcount++;
}

s32 func_00254D3C(Obj254 *self) {
    return --self->refcount;
}
