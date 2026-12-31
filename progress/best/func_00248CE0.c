typedef struct { u8 pad[0x14]; u32 *p; } ObjD30;
extern void func_00248BC8(ObjD30 *, u32, u32);
void func_00248D30(ObjD30 *self) {
    func_00248BC8(self, 4, 0);
    func_00248BC8(self, 2, 0);
    func_00248BC8(self, 1, 1);
}

extern u32 D_004CCF68[];
extern u32 D_004CC5E8[];
typedef struct { volatile u32 vptr; volatile u32 f4; volatile u32 f8; volatile u32 fc; volatile u32 f10; volatile u32 f14; volatile u32 f18; } ObjDF8;
void func_00248DF8(ObjDF8 *s, u32 a, u32 b, u32 c) {
    s->vptr = (u32)D_004CCF68;
    s->f8 = c;
    s->f4 = b;
    s->vptr = (u32)D_004CC5E8;
    s->f18 = 0x100;
    s->fc = a;
    s->f14 = 0;
    s->f10 = 0;
}

typedef struct { u8 pad[0x38]; u32 f38; } ObjEE0;
s32 func_00248BA0(u32 self, u32 key);
s32 func_00248EE0(ObjEE0 *self, u32 key) {
    u32 p = self->f38;
    if (p == 0) return 0;
    p -= 0x28;
    if (p == 0) return 0;
    for (;;) {
        s32 result = func_00248BA0(p, key);
        if (result == 1) return result;
        u32 next = *(u32 *)(u64)(p + 0x2c);
        if (next == 0) return 0;
        p = next - 0x28;
        if (p == 0) return 0;
    }
}

void func_00248CE0(ObjD30 *self) {
    func_00248BC8(self, 1, 0);
    func_00248BC8(self, 4, 0);
    func_00248BC8(self, 2, 1);
}
