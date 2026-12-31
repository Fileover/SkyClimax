extern u8 D_004CC038[];
extern void func_00239DDC(void *);
extern void func_002F68B0(void *, u32);

volatile int stub_23;
__attribute__((noinline)) void func_0023BD84(void *s) { stub_23 = 1; }

typedef struct __attribute__((may_alias)) {
    void *vtable;
    void *base2_vtable;
} Obj23BDB4;

static inline void cleanup_23BD84(Obj23BDB4 **p) {
    func_0023BD84(*p);
}

void func_0023BDB4(Obj23BDB4 *self) {
    {
        Obj23BDB4 *guard __attribute__((cleanup(cleanup_23BD84))) = self;
        self->vtable = D_004CC038;
        self->base2_vtable = D_004CC038 + 0x64;
        func_00239DDC(&self->base2_vtable);
    }
    func_002F68B0(self, 0x5C);
}
