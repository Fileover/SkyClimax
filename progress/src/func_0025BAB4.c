/* identical to func_0025BA54 (matched), with its names changed by decompdecomp */
extern s32 D_004CCCC0[];
extern s32 D_004CCC90[];

__attribute__((noinline)) void func_0025B8FC(void *s) { *(u32 *)s = (u32)&D_004CCCC0; }

typedef struct {
    u32 vptr;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
} S_B914;

void func_0025B914(S_B914 *self, u32 arg1) {
    u32 *p = (u32 *)self;
    func_0025B8FC(self);
    self->f10 = arg1;
    *++p = 0;
    p[2] = 0;
    p[1] = 0;
    self->vptr = (u32)&D_004CCC90;
    self->f14 = 0;
}

typedef struct {
    u8 pad0[0x14];
    u32 f14;
    u32 f18;
    u32 f1c;
} S25B9;

u32 func_0025B9E4(S25B9 *s, void **out) {
    *out = NULL;
    return s->f14;
}

extern s64 func_0025C0B0(u32);
s64 func_0025BAB4(S25B9 *s, void **out) {
    *out = NULL;
    return func_0025C0B0(s->f1c);
}

extern void func_0025C0AC(u32);
void func_0025BB14(S25B9 *s, void **out) {
    *out = NULL;
    s->f14 = 0;
    func_0025C0AC(s->f1c);
}
