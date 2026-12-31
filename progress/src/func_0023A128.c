/* identical to func_00239E7C (matched), with its names changed by decompdecomp */
extern u32 D_004CBCC8[];

typedef struct Param {
    f32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} Param;

typedef union {
    u32 u;
    f32 f;
} U32F32;

typedef struct Obj {
    u32 vtable;
    void *f4;
    U32F32 f8;
    U32F32 fc;
    volatile f32 f10;
    u32 f14;
    u32 f18;
    volatile u32 f1c;
    U32F32 f20, f24, f28, f2c, f30, f34, f38, f3c;
} Obj;

volatile int stub;
__attribute__((noinline)) void func_00239E34(void *self) {
    stub = (int)(long)self;
}

void func_0023A128(Obj *self, void *arg1, const Param *param) {
    u32 p4, p8, pc;
    f32 p0;
    func_00239E34(self);
    self->vtable = (u32)D_004CBCC8;
    self->f4 = arg1;
    p4 = param->f4;
    self->f3c.u = 0;
    self->f14 = p4;
    p8 = param->f8;
    self->f8.u = 0;
    self->f18 = p8;
    pc = param->fc;
    self->f20.u = 0;
    self->f24.u = 0;
    self->f28.u = 0;
    self->f2c.u = 0;
    self->f30.u = 0;
    self->f34.u = 0;
    self->f38.u = 0;
    self->fc.u = 0;
    p0 = param->f0;
    self->f10 = p0;
    self->f1c = pc;
}

extern u32 D_004CBD30[];
extern void func_0023C844(void);
void func_00239DEC(u32 *p) {
    *p = (u32)D_004CBD30;
    func_0023C844();
}
