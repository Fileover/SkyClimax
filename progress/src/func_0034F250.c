extern void *D_004CD580;
extern void *vtable_std_locale_facet;
extern void func_000F4444(u32) __attribute__((nothrow));

typedef struct {
    u32 vtable;
} Facet354974;

typedef struct {
    u32 vtable;
    u32 pad4;
    u32 field_8;
    u32 field_c;
} Obj354974;

static inline void facet_dtor_354974(Facet354974 **p) {
    (*p)->vtable = (u32)&vtable_std_locale_facet;
}

void func_00354974(Obj354974 *self) {
    Facet354974 *f __attribute__((cleanup(facet_dtor_354974))) = (Facet354974 *)self;
    self->vtable = (u32)&D_004CD580;
    if (self->field_8 != 0) {
        func_000F4444(self->field_8);
    }
    if (self->field_c != 0) {
        func_000F4444(self->field_c);
    }
}

extern void *D_004CD0C8;
extern void *D_004CD0E0;
extern void func_000F3ED0(void *);
extern void func_002B3FB4(void *);

typedef struct {
    u32 pad;
    union {
        char buf[16];
        void *ptr;
    } u;
    u32 size;
    u32 cap;
} Str34F;

typedef struct __attribute__((may_alias)) {
    void *vtable;
    Str34F str;
} Exc34F;

void func_0034F320(Exc34F *self) {
    Str34F *s = &self->str;
    self->vtable = &D_004CD0C8;
    self->vtable = &D_004CD0E0;
    if (s->cap > 15) {
        func_000F3ED0(s->u.ptr);
    }
    s->u.buf[0] = 0;
    s->cap = 15;
    s->size = 0;
    func_002B3FB4(self);
    func_000F3ED0(self);
}

typedef struct {
    void *vptr;
    int a;
    int b;
} Base_34F;

typedef union {
    Base_34F base;
    void *vptr;
} Derived_34F;

extern void *D_004CCE58[];
void func_002F68B0(void *, int);

void func_0034F250(Derived_34F *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CCE58;
    func_002F68B0(d, 0x138);
}

void func_0034F210(Derived_34F *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CCE58;
    func_002F68B0(d, 0x54);
}
