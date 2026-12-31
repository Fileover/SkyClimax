extern void *D_004CD0C8[];
extern void *D_004CD0E0[];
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
    void * volatile vtable;
    Str34F str;
} Exc34F;

void func_0034F320(Exc34F *self) {
    Str34F *s = &self->str;
    self->vtable = D_004CD0C8;
    self->vtable = D_004CD0E0;
    if (__builtin_expect(s->cap > 15, 0)) {
        func_000F3ED0(s->u.ptr);
    }
    s->cap = 15;
    s->size = 0;
    s->u.buf[0] = 0;
    func_002B3FB4(self);
    func_000F3ED0(self);
}
