extern void *D_004CC1E0[];
extern void *D_004CC258[];
extern void *D_004CC268[];

extern void func_0025D7EC(void *, u32, u32, u32, u32, u32);
extern void func_0025D7BC(void *);
extern void func_002F68B0(void *, u32);

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
} ParamD194;

typedef union {
    struct {
        u32 vtable;
        u8 pad4[0x2c];
        u32 vtable2;
        u32 f34;
        u32 f38;
        u32 f3c;
        u32 f40;
        u32 f44;
        u32 f48;
        u32 f4c;
        u32 f50;
        u32 f54;
        u32 f58;
        u32 f5c;
    } d;
    struct {
        u32 vtable;
        u8 pad4[0x2c];
        u32 vtable2;
    } b;
} ObjD194;

void func_0023D194(ObjD194 *self, const ParamD194 *param) {
    func_0025D7EC(self, param->f0, param->f4, param->f8, param->f10, 2);
    self->b.vtable2 = (u32)D_004CC268;
    self->d.vtable = (u32)D_004CC1E0;
    self->d.vtable2 = (u32)((u8 *)D_004CC1E0 + 0x2c);
    self->d.f3c = param->f8;
    self->d.f40 = param->f10;
    self->d.f44 = 48000;
    self->d.f34 = 0;
    self->d.f38 = 0;
    self->d.f48 = 0;
    self->d.f4c = 0;
    self->d.f50 = 0;
    self->d.f54 = 0;
    self->d.f58 = 0;
    self->d.f5c = 0;
}

typedef struct {
    void *vptr0;
    u8 pad[0x2c];
    void * volatile vptr30;
} ObjD6CC;

void func_0023D6CC(ObjD6CC *self) {
    void * volatile *p;
    self->vptr0 = D_004CC1E0;
    self->vptr30 = (u8 *)D_004CC1E0 + 0x2c;
    p = (void * volatile *)((u8 *)self + 0x30);
    *p = D_004CC258;
    *p = D_004CC268;
    func_0025D7BC(self);
    func_002F68B0(self, 0x60);
}
