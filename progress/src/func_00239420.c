typedef struct { void (**vtable)(void *); u8 pad4[0xa0]; void *fa4; } Sub8_239420;
typedef struct { u8 pad0[8]; Sub8_239420 *f8; } Obj239420;

extern void func_00241520(void *, s64);

void func_00239420(Obj239420 *p, s32 a1, u32 *out) {
    *out = 0;
    p->f8->vtable[1](p->f8);
    func_00241520(p->f8->fa4, a1);
    p->f8->vtable[2](p->f8);
}

typedef struct {
    f32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} Param239584;

extern u32 func_002394CC(u32, Param239584 *, u32);

u32 func_00239584(u32 a0, u32 a1, f32 f, u32 a3) {
    Param239584 p;
    p.f0 = f;
    p.f4 = a3;
    p.f8 = 0x64;
    p.fc = 2;
    return func_002394CC(a0, &p, a1);
}
