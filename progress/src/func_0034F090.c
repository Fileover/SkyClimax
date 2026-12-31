extern void *D_004CD580[];
extern void *vtable_std_locale_facet[];
void func_000F4444(u32);
void func_000F3ED0(void *);

typedef struct {
    u32 vtable;
    u32 pad4;
    u32 field_8;
    u32 field_c;
} Obj3548E8;

typedef struct { void *v; } Dead1_8E8;
typedef struct { void *v; } Dead2_8E8;
typedef struct { void *v; } Dead3_8E8;

typedef struct __attribute__((may_alias)) {
    void *vptr;
    int a;
    int b;
} Base3548E8;

typedef union __attribute__((may_alias)) {
    Dead1_8E8 d1;
    Dead2_8E8 d2;
    Dead3_8E8 d3;
    Base3548E8 base;
} Union3548E8;

void func_003548E8(Obj3548E8 *self) {
    u64 base = (u64)self;
    self->vtable = (u32)D_004CD580;
    switch (self->field_8) {
    case 0: break;
    default:
        func_000F4444(self->field_8);
        break;
    }
    switch (self->field_c) {
    case 0: break;
    default:
        func_000F4444(self->field_c);
        break;
    }
    ((Union3548E8 *)base)->d1.v = (void *)1;
    ((Union3548E8 *)base)->d2.v = (void *)2;
    ((Union3548E8 *)base)->d3.v = (void *)3;
    ((Union3548E8 *)base)->base.vptr = vtable_std_locale_facet;
    func_000F3ED0(self);
}

typedef struct Sub34F090 Sub34F090;
typedef struct {
    u8 pad00[0x40];
    u32 f40;
    u32 f44;
    u8 pad48[8];
    u8 f50[1];
} Arg34F090;

typedef struct {
    void (*fn0)(Sub34F090 *, Arg34F090 *);
} Sub34F090Vtbl;

struct Sub34F090 {
    Sub34F090Vtbl *vtbl;
};

typedef struct {
    u8 pad00[8];
    Sub34F090 **f08;
    u8 pad0c[0x10];
    u32 f1c;
} Obj34F090;

void func_0034F090(Obj34F090 *self, Arg34F090 *arg) {
    if (self->f1c == 0) {
        Sub34F090 *sub = *self->f08;
        if (sub != NULL) {
            sub->vtbl->fn0(sub, arg);
        }
    } else {
        u32 n = arg->f40;
        u32 i;
        for (i = 0; i < n; i++) {
            arg->f50[i] = 0;
        }
        arg->f44 = 0;
    }
}

extern void *D_004CCF10[];
extern void func_0023C8D0(void *);
extern void func_002F68B0(void *, int);

typedef struct Elem34E Elem34E;
typedef struct {
    void (*dtor)(Elem34E *);
} Elem34EVtbl;

struct Elem34E {
    Elem34EVtbl *vtbl;
    u8 pad04[0x90];
};

typedef struct {
    void *vtable;
    u8 pad04[0x18];
    Elem34E elems[8];
} Obj34E;

void func_0034EB4C(Obj34E *self) {
    Elem34E *p = &self->elems[8];
    Elem34E *begin = &self->elems[0];
    self->vtable = D_004CCF10;
    while (p != begin) {
        p--;
        p->vtbl->dtor(p);
    }
    func_0023C8D0(self);
}

void func_0034EA8C(Obj34E *self) {
    Elem34E *p = &self->elems[8];
    Elem34E *begin = &self->elems[0];
    self->vtable = D_004CCF10;
    while (p != begin) {
        p--;
        p->vtbl->dtor(p);
    }
    func_0023C8D0(self);
    func_002F68B0(self, 0x4c8);
}
