typedef struct {
    void *vtable;
} ObjA1C4;

extern void *D_004CC020[];
extern void func_002F68B0(void *, s32);

void func_0023A1C4(ObjA1C4 *p) {
    p->vtable = D_004CC020;
    func_002F68B0(p, 4);
}

typedef struct {
    f32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} Param9E7C;

typedef struct {
    void *vtable;
    u32 f4;
    u32 f8;
    u32 fc;
    f32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3c;
} Obj9E7C;

extern void *D_004CBCC8[];
extern void _ext_side_effect(void);

__attribute__((noinline))
void func_00239E34(Obj9E7C *self) {
    (void)self;
    _ext_side_effect();
}

void func_00239E7C(Obj9E7C * __restrict self, u32 a, const Param9E7C * __restrict param) {
    func_00239E34(self);
    self->vtable = D_004CBCC8;
    self->f4 = a;
    self->f8 = 0;
    self->fc = 0;
    self->f10 = param->f0;
    self->f14 = param->f4;
    self->f18 = param->f8;
    self->f1c = param->fc;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    self->f30 = 0;
    self->f34 = 0;
    self->f38 = 0;
    self->f3c = 0;
}

extern void *D_004CBD30[];
extern void func_0023C844(void *);

void func_00239DEC(ObjA1C4 *p) {
    p->vtable = D_004CBD30;
    func_0023C844(p);
}

typedef struct {
    void (**vtable)(void *);
    u8 pad4[0xa0];
    void *fa4;
} Sub8;

typedef struct {
    u8 pad0[8];
    Sub8 *f8;
} Obj9CDC;

extern s32 func_00241528(void *);

s32 func_00239CDC(Obj9CDC *p, s32 *out) {
    s32 ret;
    *out = 0;
    p->f8->vtable[1](p->f8);
    ret = func_00241528(p->f8->fa4);
    p->f8->vtable[2](p->f8);
    return ret;
}
