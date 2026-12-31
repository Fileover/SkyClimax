/* identical to func_00249A10 (matched), with its names changed by decompdecomp */
extern s32 D_004CC610[];
extern void func_00261D84(void *, u32, u32, u32);

typedef u32 __attribute__((may_alias)) u32_a;

void func_00249BD4(u32 *self, u32 b, u32 c, u32 d) {
    u32 *p = self;
    func_00261D84(self, b, c, 1);
    p += 0x28 / 4;
    *p = 0;
    p[1] = 0;
    p[2] = 0;
    *(u32_a *)self = (u32)&D_004CC610;
    self[0x34 / 4] = 0;
    self[0x38 / 4] = 0;
    self[0x3c / 4] = 0;
    self[0x40 / 4] = 0;
    self[0x44 / 4] = 0;
    self[0x48 / 4] = 0;
    self[0x4c / 4] = 0;
    self[0x50 / 4] = d;
}
