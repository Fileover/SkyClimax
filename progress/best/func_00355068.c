extern u32 D_004CD538[];
extern u32 D_004CD4F0[];
extern u32 vtable_std_locale_facet[];
extern void func_000F4444(void *) __attribute__((nothrow));

typedef struct {
    u32 vptr;
} Facet355068;

typedef struct {
    u32 vptr;
    u32 f04;
    void *f08;
    u32 f0c;
    void *f10;
    void *f14;
    void *f18;
} Mpunct355068;

typedef struct {
    u32 vptr;
    u32 f04;
    void *f08;
    u32 f0c;
    void *f10;
    void *f14;
    void *f18;
} MpunctByname355068;

static inline void dtor_facet(Facet355068 **p) {
    (*p)->vptr = (u32)vtable_std_locale_facet;
}

static inline void dtor_mpunct(Mpunct355068 **p) {
    Mpunct355068 *self = *p;
    Facet355068 *f __attribute__((cleanup(dtor_facet))) = (Facet355068 *)self;
    self->vptr = (u32)D_004CD4F0;
    if (self->f08 != NULL) func_000F4444(self->f08);
    if (self->f10 != NULL) func_000F4444(self->f10);
    if (self->f14 != NULL) func_000F4444(self->f14);
    if (self->f18 != NULL) func_000F4444(self->f18);
}

void func_00355068(MpunctByname355068 *self) {
    Mpunct355068 *m __attribute__((cleanup(dtor_mpunct))) = (Mpunct355068 *)self;
    self->vptr = (u32)D_004CD538;
}
