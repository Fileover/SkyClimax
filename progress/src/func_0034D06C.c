extern void *D_004CD4F0[];
extern void *vtable_std_locale_facet[];
void func_000F4444(u32);

typedef struct {
    u32 vtable;
    u32 pad4;
    u32 f8;
    u32 padc;
    u32 f10;
    u32 f14;
    u32 f18;
} Obj354B5C;

typedef void * __attribute__((may_alias)) ptr_ma_B5C;

void func_00354B5C(Obj354B5C *self) {
    u64 base = (u64)self;
    self->vtable = (u32)D_004CD4F0;
    switch (self->f8) { case 0: break; default: func_000F4444(self->f8); break; }
    switch (self->f10) { case 0: break; default: func_000F4444(self->f10); break; }
    switch (self->f14) { case 0: break; default: func_000F4444(self->f14); break; }
    switch (self->f18) { case 0: break; default: func_000F4444(self->f18); break; }
    *(ptr_ma_B5C *)base = vtable_std_locale_facet;
}

typedef struct {
    u32 f00;
    u32 f04;
} Obj34E8A0;

extern u32 func_0034E380(Obj34E8A0 *, u32);

void func_0034E8A0(Obj34E8A0 *self, u32 total) {
    if (self->f04 != 0) {
        u32 done = 0;
        s32 i;
        for (i = 0; i < 4; i++) {
            done += func_0034E380(self, total - done);
            if (done >= total) {
                break;
            }
        }
    }
}

typedef struct {
    u8 pad00[0x3ec];
    f32 f3ec;
    u8 pad3f0[0x390];
    u32 f780;
} Obj34D104;

void func_0034D104(Obj34D104 *self, u32 *out1, u32 *out2) {
    *out1 = self->f780;
    *out2 = (u32)self->f3ec;
}

typedef struct {
    void *vptr;
    int a;
    int b;
} Base_34D;

typedef union {
    Base_34D base;
    void *vptr;
} Derived_34D;

extern void *D_004CC8B0[];
void func_002F68B0(void *, int);

void func_0034D06C(Derived_34D *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CC8B0;
    func_002F68B0(d, 0x1c8);
}
