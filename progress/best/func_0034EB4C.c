extern void *D_004CD580[];
extern void *vtable_std_locale_facet[];
void func_000F4444(u32);
void func_000F3ED0(u32);

typedef struct {
    u32 vtable;
    u32 pad4;
    u32 field_8;
    u32 field_c;
} Obj3548E8;

typedef void * __attribute__((may_alias)) ptr_ma_8E8;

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
    *(ptr_ma_8E8 *)base = vtable_std_locale_facet;
    func_000F3ED0((u32)self);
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

typedef struct __attribute__((may_alias)) {
    void *vtable;
    u8 pad04[0x18];
    Elem34E elems[8];
} Obj34E;

void func_0034EB4C(Obj34E *self) {
    self->vtable = D_004CCF10;
    Elem34E *begin = &self->elems[0];
    Elem34E *p = &self->elems[8];
    if (begin != p) {
        do {
            --p;
            p->vtbl->dtor(p);
        } while (p != begin);
    }
    func_0023C8D0(self);
}

void func_0034EA8C(Obj34E *self) {
    self->vtable = D_004CCF10;
    Elem34E *begin = &self->elems[0];
    Elem34E *p = &self->elems[8];
    if (begin != p) {
        do {
            --p;
            p->vtbl->dtor(p);
        } while (p != begin);
    }
    func_0023C8D0(self);
    func_002F68B0(self, 0x4c8);
}
