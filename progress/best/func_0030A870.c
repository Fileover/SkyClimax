extern u32 D_004C9960[];
extern u32 D_004C9978[];
extern void func_00154560(void *);
extern void func_002B3FB4(void *);
extern void func_000F3ED0(void *);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_0030A870(void *p, void *q) {
    func_002B3FB4(q);
    _Unwind_Resume(p);
}

typedef struct {
    u32 unk0;
    union {
        char buf[16];
        void *ptr;
    } data;
    u32 size;
    u32 cap;
} StdString30A;

typedef struct {
    volatile u32 vptr;
    StdString30A str;
} Exc30A;

void func_0030A7DC(Exc30A *self) {
    StdString30A *s = &self->str;
    self->vptr = (u32)D_004C9960;
    self->vptr = (u32)D_004C9978;
    if (s->cap > 15) {
        func_00154560(s->data.ptr);
    }
    s->cap = 15;
    s->data.buf[0] = 0;
    s->size = 0;
    func_002B3FB4(self);
    func_000F3ED0(self);
}

void func_0030A738(Exc30A *self) {
    StdString30A *s = &self->str;
    self->vptr = (u32)D_004C9960;
    self->vptr = (u32)D_004C9978;
    if (s->cap > 15) {
        func_00154560(s->data.ptr);
    }
    s->cap = 15;
    s->data.buf[0] = 0;
    s->size = 0;
    func_002B3FB4(self);
}

void func_0030A6A8(Exc30A *self) {
    StdString30A *s = &self->str;
    self->vptr = (u32)D_004C9978;
    if (s->cap > 15) {
        func_00154560(s->data.ptr);
    }
    s->cap = 15;
    s->data.buf[0] = 0;
    s->size = 0;
    func_002B3FB4(self);
}
