extern s32 D_004CCB08[];
extern const char STR_004610A0[];
extern void func_0020D1E0(s32, const char *);

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Vec3;

typedef struct {
    void *vptr;
    u8 pad04[0x780];
    u16 f784;
    u16 f786;
    Vec3 f788;
    Vec3 f794;
    s32 f7a0;
    u32 f7a4;
    u32 f7a8;
    s32 f7ac;
} Obj258;

typedef struct {
    u32 pad0;
    s32 type;
} Sub2583;

typedef struct {
    u32 pad0;
    u32 pad4;
    Sub2583 *f08;
} Obj2583;

typedef u32 __attribute__((may_alias)) u32_a;

void __attribute__((noinline, section(".text.stub"))) func_00257D8C(void *self) {
    *(volatile int *)self = 0;
}

void * __attribute__((noinline, section(".text.stub"))) func_00258304(void *self) {
    *(volatile int *)self = 1;
    return self;
}

void * __attribute__((noinline, section(".text.stub"))) func_002581E8(void *self) {
    *(volatile int *)self = 2;
    return self;
}

void func_00258160(Obj258 *self) {
    u32 *p = (u32 *)self;
    Vec3 *q;
    func_00257D8C(self);
    *(u32_a *)self = (u32)&D_004CCB08;
    self->f784 = 0;
    self->f786 = 0;
    p += 0x788 / 4;
    *p = 0;
    p[1] = 0;
    p[2] = 0;
    self->f7a0 = -1;
    self->f7a4 = 0;
    self->f7a8 = 0;
    self->f7ac = 1;
    q = &self->f794;
    q->a = 0;
    q->b = 0;
    q->c = 0;
}

void *func_002583E4(Obj2583 *self) {
    switch (self->f08->type) {
    case 0:
        return func_00258304(self);
    case 1:
        return func_002581E8(self);
    default:
        func_0020D1E0(0, STR_004610A0);
        return NULL;
    }
}
