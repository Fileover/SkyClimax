/* identical to func_0025B914 (matched), with its names changed by decompdecomp */
extern s32 D_004CCCC0[];
extern s32 D_004CCC90[];

__attribute__((noinline)) void func_0025B8FC(void *s) { *(u32 *)s = (u32)&D_004CCCC0; }

typedef u32 __attribute__((may_alias)) u32_a;

void func_0025B97C(u32 *self, void *arg1) {
    u32 *p = self;
    func_0025B8FC(self);
    *++p = 0;
    *(void **)(self + 4) = arg1;
    p[1] = 0;
    p[2] = 0;
    *(u32_a *)self = (u32)&D_004CCC90;
    self[5] = 0;
}
