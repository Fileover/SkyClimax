/* identical to func_002343E4 (matched), with its names changed by decompdecomp */
extern u32 D_004CBC30[];

typedef struct {
    volatile u32 vtable;
    u32 a;
    u32 b;
    u32 c;
    void *f10;
    volatile s32 f14;
    u64 f18;
} Obj3E4;

void func_0023463C(Obj3E4 *self, void *arg) {
    u32 *p = (u32 *)self;
    *++p = 0;
    p[1] = 0;
    p[2] = 0;
    self->f10 = arg;
    self->f14 = 0;
    self->f18 = 0;
    self->vtable = (u32)D_004CBC30;
}

typedef struct {
    u32 vtable;
    u32 a;
    u32 b;
    u32 c;
    void *f10;
    s32 f14;
    u64 f18;
} Obj3A8;

s32 func_002343A8(Obj3A8 *self, u64 now) {
    if (self->f18 != 0) {
        self->f14 -= (s32)(now - self->f18);
    }
    self->f18 = now;
    return self->f14;
}
