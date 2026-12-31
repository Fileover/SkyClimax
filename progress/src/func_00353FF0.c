extern u32 D_004CD538[];
extern u32 D_004CD4F0[];
extern u32 vtable_std_locale_facet[];
extern u32 B_016E9DA0;
extern void func_000F3ED0(void *);
extern void func_000F4444(void *);
extern void func_002FE49C(void *, void *, u32);
extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_0035488C(void *a, u32 *b, u32 c) {
    *b = c;
    func_000F3ED0(b);
    _Unwind_Resume(a);
}

typedef struct {
    volatile u32 vptr;
    u32 f04;
    void *f08;
    u32 f0c;
    void *f10;
    void *f14;
    void *f18;
} Obj355068;

void func_00355068(Obj355068 *self) {
    self->vptr = (u32)D_004CD538;
    self->vptr = (u32)D_004CD4F0;
    if (self->f08 != NULL) func_000F4444(self->f08);
    if (self->f10 != NULL) func_000F4444(self->f10);
    if (self->f14 != NULL) func_000F4444(self->f14);
    if (self->f18 != NULL) func_000F4444(self->f18);
    self->vptr = (u32)vtable_std_locale_facet;
}

typedef struct {
    u32 unk0;
    union {
        u16 buf[8];
        u16 *ptr;
    } bx;
    u32 size;
    u32 cap;
} WString35407C;

void func_0035407C(WString35407C *self, s32 built, u32 newsize) {
    if (built != 0 && self->cap > 7) {
        u16 *ptr = self->bx.ptr;
        if (newsize != 0) {
            func_002FE49C(self->bx.buf, ptr, newsize);
        }
        func_000F3ED0(ptr);
    }
    self->cap = 7;
    self->size = newsize;
    self->bx.buf[newsize] = 0;
}

u32 func_00353FF0(u32 *id) {
    if (*id == 0) {
        func_002A7CAC(0);
        if (*id == 0) {
            *id = ++B_016E9DA0;
        }
        func_002A7C30(0);
    }
    return *id;
}
