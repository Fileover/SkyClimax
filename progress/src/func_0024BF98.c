typedef struct {
    u8 pad[0x14];
    u32 *p;
} SBF;

int func_0024BF98(SBF *self, u32 mask) {
    return (mask & *(u32 *)((char *)self->p + 4)) != 0;
}

typedef struct {
    u8 pad0[0x14];
    u32 *p;
    u8 pad18[0x30];
    u32 f48;
    u32 f4c;
    u8 pad50[4];
    u8 f54;
} SBF70;

void func_0024BF70(SBF70 *self) {
    u32 *p = self->p;
    self->f48 = 0;
    self->f4c = 0;
    p[0] = 0;
    p[0x13] = 1;
    p[0x12] = 1;
    self->f54 = 0;
}
