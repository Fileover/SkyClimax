extern void *D_004CA588[];
extern void func_0031230C(void *);
extern void func_00018F9C(void *);
extern void func_00312374(void *);

typedef struct {
    void *vtable;
    u8 pad04[0x154];
    u32 f158;
    u8 f15c[0x24];
    u8 f180[0x24];
} Obj3159;

void func_003159F4(Obj3159 *self) {
    self->vtable = D_004CA588;
    func_0031230C(self->f180);
    func_0031230C(self->f15c);
    func_00018F9C(&self->f158);
    func_00312374(self);
}

extern void *D_004CA688[];
extern void (*D_00565690)(void *);
extern void func_002B3FB4(void *);

typedef struct {
    void *vtable;
} Obj315F;

void func_00315F4C(Obj315F *self) {
    self->vtable = D_004CA688;
    func_002B3FB4(self);
    D_00565690(self);
}

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Elem12;

typedef struct {
    u8 pad[0x2a6c6c];
    Elem12 pool[5120];
    u32 bitmap[160];
} PoolBss;

extern PoolBss B_0115C8E0;

void func_00315FC8(void *unused, Elem12 *ptr) {
    if (ptr < B_0115C8E0.pool || ptr >= &B_0115C8E0.pool[5120]) {
        return;
    }
    {
        u32 idx = (u32)(ptr - B_0115C8E0.pool);
        B_0115C8E0.bitmap[idx >> 5] &= ~(1U << (idx & 31));
    }
}

void func_0031505C(void) {
}
