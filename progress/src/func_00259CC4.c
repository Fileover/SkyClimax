/* identical to func_00256CA4 (matched), with its names changed by decompdecomp */
extern u32 D_004CCC28[];

typedef struct {
    void * volatile vtable;
    void *a;
    void *b;
    void *c;
    void * volatile f10;
    s32 f14;
    s32 f18;
    s32 f1c;
} RefObj;

void func_00259CC4(RefObj *self, s32 b, s32 c) {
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
