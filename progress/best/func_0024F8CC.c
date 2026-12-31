extern u32 D_004CC7D0[];
extern void func_002F68B0(void *, s32);

typedef struct {
    u8 pad[0x20];
    volatile f32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
} Param8CC;

typedef struct {
    u32 vptr;
    u8 pad[0x3c];
    void * volatile f40;
    u32 f44;
    void * volatile f48;
    volatile f32 f4c;
} Obj8CC;

__attribute__((noinline)) void func_0024F6AC(void *self, const void *param) {
    func_002F68B0(self, (s32)param);
}

void func_0024F8CC(Obj8CC *self, const Param8CC *param) {
    u32 c;
    func_0024F6AC(self, param);
    self->vptr = (u32)D_004CC7D0;
    self->f44 = param->f28;
    self->f40 = (void *)param->f24;
    c = param->f2c;
    self->f4c = param->f20;
    self->f48 = (void *)c;
}
