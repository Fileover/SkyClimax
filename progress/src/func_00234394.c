extern u32 D_004CBC30[];

typedef struct {
    u32 vtable;
    u32 a;
    u32 b;
    u32 c;
    void *f10;
    s32 f14;
    u64 f18;
} Obj3E4;

void func_002343E4(Obj3E4 *self, void *arg) {
    u32 *p = (u32 *)self;
    *++p = 0;
    p[1] = 0;
    p[2] = 0;
    self->f10 = arg;
    self->f14 = 0;
    self->f18 = 0;
    self->vtable = (u32)D_004CBC30;
}

s32 func_002343A8(Obj3E4 *self, u64 now) {
    u64 prev = self->f18;
    self->f18 = now;
    if (prev != 0) {
        self->f14 -= (s32)(now - prev);
    }
    return self->f14;
}

s32 func_00234394(Obj3E4 *self, s32 delta) {
    self->f14 += delta;
    return self->f14;
}

typedef struct {
    u64 f0;
    u64 f8;
    u32 f10;
    u32 f14;
} Obj460;

void func_00234460(Obj460 *self, u64 val) {
    self->f8 = val;
    if (++self->f10 == 0) {
        self->f14++;
    }
}
