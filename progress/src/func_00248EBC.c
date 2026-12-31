typedef struct { u8 pad[0x14]; u32 *p; } ObjD30;
extern void func_00248BC8(ObjD30 *, u32, u32);
void func_00248D30(ObjD30 *self) {
    func_00248BC8(self, 4, 0);
    func_00248BC8(self, 2, 0);
    func_00248BC8(self, 1, 1);
}

extern u32 D_004CCF68[];
extern u32 D_004CC5E8[];
typedef struct { u32 vptr; u32 f4; u32 f8; u32 fc; u32 f10; u32 f14; u32 f18; } ObjDF8;
void func_00248DF8(ObjDF8 *s, u32 a, u32 b, u32 c) {
    volatile u32 *p = (volatile u32 *)s;
    p[0] = (u32)D_004CCF68;
    p[2] = c;
    p[1] = b;
    p[0] = (u32)D_004CC5E8;
    p[6] = 0x100;
    p[3] = a;
    p[5] = 0;
    p[4] = 0;
}

u32 func_00248EBC(u32 x) { return x + 0x1c; }

typedef struct { u8 pad[0x38]; u32 f38; } ObjEE0;
typedef struct { u8 pad[0x2c]; u32 next; } NodeEE0;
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
