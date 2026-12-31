extern void *D_004CC7B0[];
extern s32 func_0020BC3C(s32);
extern s32 func_00261438(void);
extern s32 func_002F8DA0(s32, s32);

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
} SubObj;

typedef struct {
    void *vptr;
    u32 f4;
    u32 f8;
    u8 fc;
    u8 fd;
    u16 pad;
    SubObj sub[2];
} VocObj;

static inline void sub_init(SubObj *o, u32 r4) {
    o->f0 = 0;
    o->f4 = 0;
    o->f8 = r4;
    o->fc = 2;
    o->f10 = 0;
}

void func_0024EAD8(VocObj *s, u32 r4, u32 r5) {
    s->vptr = D_004CC7B0;
    s->f4 = 1;
    s->f8 = r5;
    s->fc = 0;
    s->fd = 0;
    sub_init(&s->sub[0], r4);
    sub_init(&s->sub[1], r4);
}

s32 func_0024EA74(void) {
    s32 a = func_0020BC3C(8);
    s32 b = func_00261438() + 0x18;
    a += func_002F8DA0(1, 6);
    return b + a;
}

void func_0024EB3C(VocObj *s) {
    s->fc = 1;
}

u8 func_0024EB48(VocObj *s) {
    return s->fd;
}
