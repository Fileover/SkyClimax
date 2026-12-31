/* identical to func_0024F82C (matched), with its names changed by decompdecomp */
extern u32 D_004CC7F0[];
extern u32 D_004CC7D0[];
extern void func_002F68B0(void *, s32);

typedef struct {
    u8 pad[0x20];
    u32 f20;
    u32 f24;
} Param82C;

typedef struct {
    u32 vptr;
    u8 pad[0x3c];
    void *f40;
    void *f44;
} Obj82C;

typedef struct {
    u8 pad[0x20];
    f32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
} Param8CC;

typedef struct {
    u32 vptr;
    u8 pad[0x3c];
    u32 f40;
    u32 f44;
    u32 f48;
    f32 f4c;
} Obj8CC;

__attribute__((noinline)) void func_0024F6AC(void *self, const void *param) {
    func_002F68B0(self, (s32)param);
}

void func_0024F87C(Obj82C *self, const Param82C *param) {
    func_0024F6AC(self, param);
    self->vptr = (u32)D_004CC7F0;
    self->f40 = (void *)param->f20;
    self->f44 = (void *)param->f24;
}

void func_0024F8CC(Obj8CC * __restrict self, const Param8CC * __restrict param) {
    func_0024F6AC(self, param);
    self->vptr = (u32)D_004CC7D0;
    self->f44 = param->f28;
    self->f40 = param->f24;
    self->f48 = param->f2c;
    self->f4c = param->f20;
}
