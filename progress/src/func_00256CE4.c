extern u32 D_004CCC28[];

typedef struct {
    void *vtable;
    void *a;
    void *b;
    void *c;
    void *f10;
    s32 f14;
    s32 f18;
    s32 f1c;
} RefObj;

void func_00256CA4(RefObj *self, s32 b, s32 c) {
    void **p = (void **)self;
    *++p = NULL;
    p[1] = NULL;
    p[2] = NULL;
    self->f10 = NULL;
    self->vtable = D_004CCC28;
    self->f14 = 0;
    self->f18 = b;
    self->f1c = c;
}

s32 func_00256CE4(RefObj *self) {
    if (--self->f14 < 0) {
        self->f14 = 0;
    }
    return self->f14;
}
