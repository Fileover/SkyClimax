extern u32 D_004CC7D0[];
extern u32 D_004CC7F0[];
extern void func_002F68B0(void *, u32);

volatile int stub;
__attribute__((noinline)) void func_0024F6AC(void *self, const void *param) {
    func_002F68B0(self, (s32)param);
}
__attribute__((noinline)) void func_0024FAD4(void *s) {
    stub = 1;
}

typedef struct { u8 pad[0x20]; f32 f20; u32 f24; u32 f28; u32 f2c; } Param8CC;
typedef struct { u32 vptr; u8 pad[0x3c]; u32 f40; u32 f44; u32 f48; f32 f4c; } Obj8CC;

void func_0024F8CC(Obj8CC * __restrict self, const Param8CC * __restrict param) {
    func_0024F6AC(self, param);
    self->vptr = (u32)D_004CC7D0;
    self->f44 = param->f28;
    self->f40 = param->f24;
    self->f48 = param->f2c;
    self->f4c = param->f20;
}

void func_0024FAE0(u32 *this) {
    *this = (u32)D_004CC7D0;
    func_0024FAD4(this);
    func_002F68B0(this, 0x50);
}

void func_0024FB44(u32 *this) {
    *this = (u32)D_004CC7F0;
    func_0024FAD4(this);
    func_002F68B0(this, 0x48);
}

typedef struct { u8 pad[0xac]; u32 fac; } Inner;
typedef struct { u8 pad[0x10]; u32 f10; u8 pad2[0x18]; u32 f2c; } Self;
void func_0024AC0C(void *p, u64 v);
void func_0024FBF8(Self *self) {
    if (self->f2c != 0) {
        func_0024AC0C((void *)((Inner *)(u64)self->f10)->fac, self->f2c);
        self->f2c = 0;
    }
}
