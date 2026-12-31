extern void *D_004CCDA0[];
extern void *D_004CC1B0[];

typedef struct {
    void ** volatile vptr;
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

void func_0025D438(Der25D *s, u32 r4, u32 r5, u32 r6, u32 r7, u32 r8) {
    Base25D *b = (Base25D *)s;
    s->f18 = r4;
    b->vptr = D_004CC1B0;
    s->vptr = (u32 *)D_004CCDA0;
    s->f2c = 4;
    s->f4 = r5;
    s->f1c = r6;
    s->f20 = r7;
    s->f24 = r8;
    s->f28 = 0;
    s->f8 = 0;
    s->fc = 0;
    s->f10 = 0;
    s->f14 = 0;
}

typedef struct {
    u8 pad[0xec];
    u32 fec;
    u32 ff0;
    u32 ff4;
    u32 ff8;
    u32 ffc;
    f32 f100;
    f32 f104;
    f32 f108;
} Obj25D8;

void func_0025D83C(Obj25D8 *s, u32 r4, u32 r5, u32 r6, u32 r7, u32 r8, f32 f1) {
    s->f100 = f1;
    s->fec = r4;
    s->ff0 = r5;
    s->ff4 = r6;
    s->ff8 = r7;
    s->ffc = r8;
}

void func_0025D8B8(Obj25D8 *s, f32 f1) {
    s->f108 = s->f104;
    s->f104 = f1;
}

void func_0025D8C8(Obj25D8 *s, f32 f1) {
    s->f108 = f1;
    s->f104 = f1;
}
