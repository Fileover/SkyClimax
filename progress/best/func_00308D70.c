extern void func_002B3FB4(void *);
extern void func_00154560(void *);
extern void func_000F3ED0(void *);
extern void func_00307868(void *);
extern void func_00308C00(void *);
extern void func_00302F90(void *);
extern void func_00307A78(void *);
extern void func_002B3B80(void) __attribute__((noreturn));
extern void _Unwind_Resume(void *) __attribute__((noreturn));
extern u32 * const D_004C9978;
extern u32 *D_005715D0;
extern u32 *D_005715D4;
extern u32 * const D_004E5080;

void func_0030A870(void *p, void *q) {
    func_002B3FB4(q);
    _Unwind_Resume(p);
}

typedef struct { union { char buf[16]; u32 ptr; } data; u32 size; u32 cap; } String30;
typedef struct { u32 vptr; String30 str; } Exception30;
void func_0030A1E0(Exception30 *self) {
    String30 *s = &self->str;
    u32 this32 = (u32)self;
    self->vptr = (u32)D_004C9978;
    if (s->cap > 15) func_00154560((void *)(u64)s->data.ptr);
    s->cap = 15;
    s->data.buf[0] = 0;
    s->size = 0;
    func_002B3FB4((void *)(u64)this32);
    func_000F3ED0((void *)(u64)this32);
}

struct DtorDesc { u32 pad; void *fn; };
void func_00308D70(u32 mode, u32 arg) {
    if (mode > 1) {
        return func_00308C00((void *)(u64)(*(u32 *)(u64)(arg - 0x30 + 0x0c)));
    } else {
        struct DtorDesc *base = (struct DtorDesc *)(u64)(arg - 0x30);
        void *obj = (void *)(u64)(arg + 0x20);
        if (base->fn) {
            typedef void (*Fn)(void *);
            Fn fn = (Fn)base->fn;
            fn(obj);
        }
        func_00307868(obj);
    }
}

void func_00308CF0(void *self, u32 a, u32 b) {
    u32 *obj = (u32 *)((char *)self - 0x50);
    obj[0x38/4] = (u32)D_004E5080;
    obj[0] = a;
    obj[1] = b;
    obj[2] = D_005715D4[0];
    obj[3] = D_005715D0[0];
    *(u64 *)((char *)obj + 0x30) = 0x474E5543432B2B00ULL;
    func_00302F90((char *)self - 0x20);
    func_00307A78((char *)self - 0x20);
    func_002B3B80();
}
