typedef struct {
    u8 pad0[0xc];
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
} S;

volatile int stub;
__attribute__((noinline)) void func_002B4948(u64 a, u32 b, u32 c) { stub = 1; }

extern void *func_000F4140(u32);
extern void func_002B88EC(u64);

void func_002B52C4(S *self) {
    u32 pv = (u32)func_000F4140(4);
    if (pv != 0) {
        func_002B88EC(pv);
    }
    self->f0c = 0;
    self->f18 = 0;
    self->f1c = 0;
    self->f20 = 0;
    self->f10 = 0x201;
    self->f14 = 6;
    self->f24 = pv;
    func_002B4948((u32)self, 0, 0);
}
