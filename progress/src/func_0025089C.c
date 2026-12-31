extern u32 D_004CC900[];
extern void func_002F7B8C(void *);
extern void func_002F6CB8(void *);
extern void func_00250FDC(void *, void *);
extern void func_00248B50(void *, s32);

volatile int _stub;
__attribute__((noinline)) s32 func_0025066C(void *self) { _stub = (int)self; return _stub; }

typedef struct {
    void *vtable;
    s32 f4;
    void *f8;
    void *fc;
    void *f10;
    void *f14;
    u8 pad18[0x60 - 0x18];
    void *f60;
    u8 pad64[0xF4 - 0x64];
    s32 fF4;
} Obj0DA8;

void func_00250DA8(Obj0DA8 *self, s32 b) {
    void **p = (void **)self;
    self->vtable = D_004CC900;
    self->fF4 = 0;
    self->f4 = b;
    *(p += 2) = NULL;
    p[1] = NULL;
    p[2] = NULL;
    self->f14 = NULL;
    self->f60 = NULL;
}

typedef struct {
    u8 pad0[0x14];
    u32 f14;
    u8 pad18[0x60 - 0x18];
    u32 f60;
    u8 pad64[0xF4 - 0x64];
    u32 fF4;
} Obj11F0;

void func_002511F0(Obj11F0 *s) {
    switch (s->fF4) {
    case 0: break;
    default:
        func_002F7B8C((void *)s->fF4);
        s->fF4 = 0;
        break;
    }
    switch (s->f60) {
    case 0: break;
    default:
        func_002F7B8C((void *)s->f60);
        s->f60 = 0;
        break;
    }
    switch (s->f14) {
    case 0: break;
    default:
        func_002F6CB8((void *)s->f14);
        s->f14 = 0;
        break;
    }
}

typedef struct {
    u8 pad[0xb0];
    void *fb0;
} Inner08EC;

typedef struct {
    void (**vtable)(void *);
    u8 pad4[0x0c];
    Inner08EC *f10;
    u8 pad14[0x28];
    s32 f3c;
} Obj08EC;

void func_002508EC(Obj08EC *self) {
    if (self->f3c == 1) {
        func_00250FDC(self->f10->fb0, self);
    }
    self->vtable[3](self);
    self->vtable[2](self);
}

typedef struct {
    u8 pad[0x2c];
    void *f2c;
} Obj089C;

s32 func_0025089C(Obj089C *self) {
    if (func_0025066C(self) != 0) {
        func_00248B50(self->f2c, 0);
        return 1;
    }
    return 0;
}
