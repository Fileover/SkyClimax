extern char D_004CD538[];
extern char D_004CD4F0[];
extern char vtable_std_locale_facet[];
extern char D_004CD2B0[];

extern void func_000F4444(void *);
extern void func_000F3ED0(u64);
extern void func_000EA380(void *);

typedef union {
    struct {
        void *vptr;
    } base;
    void *vptr;
} FacetUnionNoAlias;

typedef union __attribute__((may_alias)) {
    struct {
        void *vptr;
    } base;
    void *vptr;
    void * volatile vvptr;
} FacetUnion35;

typedef struct __attribute__((may_alias)) {
    union {
        void *vtable;
        void * volatile vvtable;
    };
    u32 unk4;
    void *p8;
    u32 unkC;
    void *p10;
    void *p14;
    void *p18;
} Mpunct35;

void func_003549E8(u32 self_addr) {
    Mpunct35 *mid = (Mpunct35 *)(unsigned long)self_addr;
    mid->vvtable = D_004CD538;
    mid->vtable = D_004CD4F0;
    if (mid->p8) func_000F4444(mid->p8);
    if (mid->p10) func_000F4444(mid->p10);
    if (mid->p14) func_000F4444(mid->p14);
    if (mid->p18) func_000F4444(mid->p18);
    ((FacetUnionNoAlias *)(u64)self_addr)->vptr = NULL;
    ((FacetUnionNoAlias *)(u64)self_addr)->base.vptr = vtable_std_locale_facet;
    func_000F3ED0((u64)self_addr);
}

typedef struct {
    void *vptr;
    u32 f04;
    void *f08;
    u32 f0c;
    u32 f10;
    s32 f14;
} CtypeFacet35;

void func_00351B30(CtypeFacet35 *self) {
    self->vptr = D_004CD2B0;
    if (self->f14 == 0) {
        ((FacetUnion35 *)self)->vptr = (void *)1;
        ((FacetUnion35 *)self)->base.vptr = vtable_std_locale_facet;
        func_000F3ED0((u64)(u32)self);
        return;
    }
    func_000EA380(self->f08);
    ((FacetUnion35 *)self)->vptr = NULL;
    ((FacetUnion35 *)self)->base.vptr = vtable_std_locale_facet;
    func_000F3ED0((u64)(u32)self);
}

void func_00351A74(CtypeFacet35 *self) {
    self->vptr = D_004CD2B0;
    if (self->f14 == 0) {
        ((FacetUnion35 *)self)->vptr = (void *)1;
        ((FacetUnion35 *)self)->base.vptr = vtable_std_locale_facet;
        return;
    }
    func_000EA380(self->f08);
    ((FacetUnion35 *)self)->vptr = NULL;
    ((FacetUnion35 *)self)->base.vptr = vtable_std_locale_facet;
}
