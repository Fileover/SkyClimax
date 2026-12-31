extern char D_004CD538[];
extern char D_004CD4F0[];
extern char vtable_std_locale_facet[];
extern char D_004CD2B0[];

extern void func_000F4444(void *);
extern void func_000F3ED0(u64);
extern void func_000EA380(void *);

typedef struct {
    void *vtable;
} Facet35;

typedef struct {
    void *vtable;
    u32 unk4;
    void *p8;
    u32 unkC;
    void *p10;
    void *p14;
    void *p18;
} Mpunct35;

typedef struct {
    void *vtable;
} MpunctByname35;

void func_003549E8(u32 self_addr) {
    MpunctByname35 *top = (MpunctByname35 *)(unsigned long)self_addr;
    Mpunct35 *mid = (Mpunct35 *)(unsigned long)self_addr;
    Facet35 *base = (Facet35 *)(u64)self_addr;
    top->vtable = D_004CD538;
    mid->vtable = D_004CD4F0;
    if (mid->p8) func_000F4444(mid->p8);
    if (mid->p10) func_000F4444(mid->p10);
    if (mid->p14) func_000F4444(mid->p14);
    if (mid->p18) func_000F4444(mid->p18);
    base->vtable = vtable_std_locale_facet;
    func_000F3ED0((u64)self_addr);
}

s32 func_00353C98(void *this, const u16 *first, const u16 *last) {
    u32 val = 0;
    for (; first != last; ++first) {
        val = ((val << 8) | (val >> 24)) + *first;
    }
    return (s32)val;
}

typedef struct {
    void *vptr;
    u32 f04;
    void *f08;
    u32 f0c;
    u32 f10;
    s32 f14;
} CtypeFacet35;

typedef struct {
    void * volatile vptr;
} FacetVol35;

void func_00351B30(u32 self_addr) {
    CtypeFacet35 *self = (CtypeFacet35 *)(unsigned long)self_addr;
    self->vptr = D_004CD2B0;
    if (self->f14 != 0) {
        func_000EA380(self->f08);
        ((FacetVol35 *)self)->vptr = vtable_std_locale_facet;
        func_000F3ED0((u64)self_addr);
    } else {
        ((FacetVol35 *)self)->vptr = vtable_std_locale_facet;
        func_000F3ED0((u64)self_addr);
    }
}

void func_00351A74(CtypeFacet35 *self) {
    self->vptr = D_004CD2B0;
    if (self->f14 != 0) {
        func_000EA380(self->f08);
        ((FacetVol35 *)self)->vptr = vtable_std_locale_facet;
    } else {
        ((FacetVol35 *)self)->vptr = vtable_std_locale_facet;
    }
}
