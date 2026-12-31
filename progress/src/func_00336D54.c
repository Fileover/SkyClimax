extern s32 _side_effect_i(void);
extern void _side_effect(void);

typedef struct __attribute__((may_alias)) {
    s32 a;
    s32 b;
    s32 c;
} Vec3i;

__attribute__((noinline)) s32 func_001D0794(s32 a, s32 b, s32 c) { return _side_effect_i(); }
__attribute__((noinline)) void func_001D01D0(Vec3i *v, s32 x) { _side_effect(); }

void func_003371C8(Vec3i *dst, const Vec3i *src, const s32 *add) {
    Vec3i tmp;
    dst[0] = *src;
    tmp = *src;
    s32 ret = func_001D0794(tmp.a, tmp.b, tmp.c);
    func_001D01D0(&tmp, ret + *add);
    dst[1] = tmp;
}

void func_00337268(Vec3i *v, const s32 *add) {
    s32 ret0 = func_001D0794(v[0].a, v[0].b, v[0].c);
    func_001D01D0(&v[0], ret0 + *add);
    s32 ret1 = func_001D0794(v[1].a, v[1].b, v[1].c);
    func_001D01D0(&v[1], ret1 + *add);
}

typedef struct {
    u32 x, y, z;
    u64 w;
} Struct24;

typedef struct {
    Struct24 v1;
    Struct24 v2;
} Pair24;

u64 func_0033730C(Pair24 *dst, const Pair24 *src) {
    dst->v1 = src->v1;
    dst->v2 = src->v2;
    return (u32)dst;
}

extern void *D_004CB258;
extern void *vtable_std_locale_facet;
void func_000F4444(u32);
void func_000F3ED0(u32);

typedef struct __attribute__((may_alias)) {
    u32 vtable;
    u32 pad4;
    u32 p8;
    u32 pC;
    u32 p10;
    u32 p14;
    u32 p18;
} Obj336D54;

void func_00336D54(Obj336D54 *self) {
    self->vtable = (u32)&D_004CB258;
    switch (self->p8) { case 0: break; default: func_000F4444(self->p8); break; }
    switch (self->p10) { case 0: break; default: func_000F4444(self->p10); break; }
    switch (self->p14) { case 0: break; default: func_000F4444(self->p14); break; }
    self->vtable = (u32)&vtable_std_locale_facet;
    func_000F3ED0((u32)self);
}
