extern void *D_004CC710[];
extern void *D_004CCF68[];

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
} SubC060;

typedef struct {
    volatile u32 vptr;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    SubC060 sub;
} SC060;

void func_0024C060(SC060 *s, u32 r4, u32 r5, u32 r6, u32 r7, u32 r8) {
    SubC060 *sub = &s->sub;
    u32 vd = (u32)D_004CC710;
    u32 vb = (u32)D_004CCF68;

    s->f4 = r5;
    s->vptr = vb;
    s->vptr = vd;

    s->f8 = r6;
    s->fc = r4;
    s->f10 = 0;
    s->f24 = r8;
    sub->f10 = 0;
    s->f20 = r7;
    sub->fc = 2;
    sub->f8 = r4;
    s->f18 = 0;
    s->f1c = 0;
    s->f14 = 0;
    sub->f4 = 0;
    sub->f0 = 0;
}

typedef struct ObjBFF4 ObjBFF4;
typedef struct {
    void (*fn[14])(ObjBFF4 *);
} VTableBFF4;
struct ObjBFF4 {
    VTableBFF4 *vtable;
};
void func_0024BFF4(ObjBFF4 *obj) {
    void (*f)(ObjBFF4 *) = obj->vtable->fn[13];
    f(obj);
    obj->vtable->fn[1](obj);
}

u8 func_0024BFE4(u8 *s) {
    return s[0x54] != 0;
}

void func_0024BFBC(u8 *s, u8 mask, s32 enable) {
    if (enable == 1) {
        s[0x54] |= mask;
    } else {
        s[0x54] &= ~mask;
    }
}
