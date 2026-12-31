extern u8 D_004CC038[];
extern u8 D_004CC100[];
extern void func_0023A128(void *, void *, void *);
extern void func_00239E34(void *);
extern void func_0023C844(void);

volatile int stub_23;
__attribute__((noinline)) void func_0023BF74(void *s) { stub_23 = 2; }

void func_0023BF10(void **self) {
    func_00239E34(self);
    *self = D_004CC100;
    func_0023C844();
}

typedef struct {
    u8 pad0[0x10];
    u32 f10;
    u8 pad14[0x10];
    u32 f24;
} Param23BFD8;

typedef struct __attribute__((may_alias)) {
    void *vtable;
    void *base2_vtable;
    u8 pad08[0x3c];
    u32 f44;
    u32 f48;
    u32 f4c;
    u32 f50;
    u32 f54;
    Param23BFD8 *f58;
} Obj23BFD8;

void func_0023BFD8(Obj23BFD8 *self, void *a1, Param23BFD8 *a2) {
    func_0023BF74(self);
    func_0023A128(&self->base2_vtable, a1, a2);
    self->f58 = a2;
    self->vtable = D_004CC038;
    self->base2_vtable = D_004CC038 + 0x64;
    self->f4c = 0;
    self->f50 = a2->f24;
    self->f44 = 0;
    self->f54 = a2->f10;
    self->f48 = 0;
}
