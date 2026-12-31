extern u32 D_004CCD20[];
extern u32 D_004CCD78[];
extern u32 D_004CCDD0[];
extern void func_0023C8D0(u32);

void func_0025C83C(void *this) {
    *(u32 *)this = (u32)D_004CCD20;
    *(u32 *)((char *)this + 0x12c) = (u32)D_004CCD78;
    func_0023C8D0((u32)((char *)this + 0x12c));
    *(u32 *)((char *)this + 0x18) = (u32)D_004CCDD0;
    func_0023C8D0((u32)((char *)this + 0x18));
}

typedef struct { s32 f0; s32 f4; s32 f8; s32 fc; s32 f10; } Sub;
typedef struct {
    u8 pad0[0x1c];
    volatile f32 f1c;
    u8 pad1[0x88 - 0x20];
    Sub s;
    u8 pad2[0xd8 - 0x9c];
    u32 d8;
    f32 dc;
    u32 e0;
    u32 e4;
    u32 fc;
} Big;

void func_0025DA6C(Big *self) {
    Sub *p = (Sub *)((char *)self + 0x88);
    u32 fc;
    p->f8 = 0;
    p->fc = self->fc;
    fc = self->fc;
    if (fc == 0) {
        p->f10 = 6;
        self->e4 = 8;
        self->d8 = 1;
        p->f0 = -self->f1c;
        p->f4 = self->f1c;
        self->e0 = 0;
        self->dc = self->f1c;
    }
}
