extern u32 D_004CCC28[];

typedef struct {
    u32 vtable;
    u32 a;
    u32 b;
    u32 c;
    u32 f10;
    s32 f14;
    u32 f18;
    u32 f1c;
} RefObj;

void func_00256CA4(RefObj *self, u32 b, u32 c) {
    u32 *p = (u32 *)self;
    self->f1c = c;
    self->f14 = 0;
    self->f18 = b;
    *++p = 0;
    p[1] = 0;
    p[2] = 0;
    self->f10 = 0;
    self->vtable = (u32)D_004CCC28;
}

void func_00256CD4(RefObj *self) {
    self->f14++;
}

s32 func_00256CE4(RefObj *self) {
    s32 v = --self->f14;
    if (v < 0) {
        self->f14 = 0;
        v = 0;
    }
    return v;
}

typedef struct {
    void (**vtable)(void *);
    u32 pad[3];
    u32 f10;
} VirtObj;

void func_00256C5C(VirtObj *self) {
    self->f10 = 0;
    self->vtable[1](self);
}
