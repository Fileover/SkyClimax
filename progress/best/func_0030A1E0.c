extern void func_002B3FB4(void *);
extern void func_00154560(void *);
extern void func_000F3ED0(void *);
extern void func_00307868(void *);
extern void func_00308C00(void *);
extern void func_00302F90(void *);
extern void func_00307A78(void *);
extern void func_002B3B80(void) __attribute__((noreturn));
extern void _Unwind_Resume(void *) __attribute__((noreturn));
extern u32 D_004C9978[];
extern u32 D_005715D0[];
extern u32 D_005715D4[];
extern u32 D_004E5080[];

void func_0030A870(void *p, void *q) {
    func_002B3FB4(q);
    _Unwind_Resume(p);
}

typedef struct {
    u32 pad;
    union { char buf[16]; u32 ptr; } data;
    u32 size;
    u32 cap;
} String30;
typedef struct { u32 vptr; String30 str; } Exception30;
void func_0030A1E0(Exception30 *self) {
    String30 *s = &self->str;
    self->vptr = (u32)D_004C9978;
    if (s->cap > 15) func_00154560((void *)s->data.ptr);
    s->cap = 15;
    s->data.buf[0] = 0;
    s->size = 0;
    func_002B3FB4(self);
    func_000F3ED0(self);
}

void func_00308D70(u32 mode, u32 arg) {
    if (mode > 1) {
        void *p = *(void **)(arg - 0x30 + 0x0c);
        func_00308C00(p);
    } else {
        u32 *base = (u32 *)(arg - 0x30);
        void *obj = (void *)(arg + 0x20);
        u32 *desc = (u32 *)base[1];
        if (desc) {
            typedef void (*Fn)(void *);
            Fn fn = (Fn)desc[0];
            fn(obj);
        }
        func_00307868(obj);
    }
}

void func_00308CF0(void *self, u32 a, u32 b) {
    u32 *obj = (u32 *)((u32)self - 0x50);
    u32 *table1 = *(u32 **)D_005715D0;
    u32 *table2 = *(u32 **)D_005715D4;
    u64 magic = 0x474E5543432B2B00ULL;
    obj[0x38/4] = D_004E5080[0];
    obj[0] = a;
    obj[1] = b;
    obj[2] = table2[0];
    obj[3] = table1[0];
    *(u64 *)((char *)obj + 0x30) = magic;
    func_00302F90((char *)self - 0x20);
    func_00307A78((char *)self - 0x20);
    func_002B3B80();
}
