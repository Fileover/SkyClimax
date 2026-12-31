/* identical to func_0025D438 (matched), with its names changed by decompdecomp */
extern void *D_004CCDA0[];
extern void *D_004CC1B0[];

typedef struct {
    void ** volatile vptr;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    u32 f14;
} Base25D;

typedef struct {
    u32 * volatile vptr;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
} Der25D;

void func_0025D7EC(Der25D *s, u32 r4, u32 r5, u32 r6, u32 r7, u32 r8) {
    Base25D *b = (Base25D *)s;
    s->f18 = r4;
    b->vptr = D_004CC1B0;
    s->vptr = (u32 *)D_004CCDA0;
    s->f2c = 4;
    b->f4 = r5;
    s->f1c = r6;
    s->f20 = r7;
    s->f24 = r8;
    s->f28 = 0;
    b->fc = 0;
    b->f10 = 0;
    b->f14 = 0;
    b->f8 = 0;
}
