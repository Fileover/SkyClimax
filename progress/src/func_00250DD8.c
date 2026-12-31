/* identical to func_00250DA8 (matched), with its names changed by decompdecomp */
extern u32 D_004CC900[];

typedef struct {
    void *vtable;
    s32 f4;
    void *f8;
    void *fc;
    void *f10;
    void * volatile f14;
    u8 pad18[0x60 - 0x18];
    void * volatile f60;
    u8 pad64[0xF4 - 0x64];
    s32 fF4;
} Obj0DA8;

void func_00250DD8(Obj0DA8 *self, s32 b) {
    void **p = (void **)self;
    self->vtable = D_004CC900;
    *(p += 2) = NULL;
    p[1] = NULL;
    p[2] = NULL;
    self->f14 = NULL;
    self->f60 = NULL;
    self->f4 = b;
    self->fF4 = 0;
}
