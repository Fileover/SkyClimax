/* identical to func_0023BE38 (matched), with its names changed by decompdecomp */
extern u8 D_004CC038[];
extern void func_00239DDC(void *);

volatile int stub_23;
__attribute__((noinline)) void func_0023BD84(void *s) { stub_23 = 1; }

typedef struct __attribute__((may_alias)) {
    void *vtable;
    void *base2_vtable;
} Obj23BE38;

static inline void cleanup_23BD84(Obj23BE38 **p) {
    func_0023BD84(*p);
}

void func_0023BEA4(Obj23BE38 *self) {
    Obj23BE38 *guard __attribute__((cleanup(cleanup_23BD84))) = self;
    self->vtable = D_004CC038;
    self->base2_vtable = D_004CC038 + 0x64;
    func_00239DDC(&self->base2_vtable);
}
