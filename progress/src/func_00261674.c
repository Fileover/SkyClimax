typedef struct {
    u8 pad[0x54];
    u32 a54;
    u32 a58;
    u32 a5c;
    u32 a60;
} Sub2616;

typedef struct {
    u32 f00;
    void *f04;
    void *f08;
    void *f0c;
    u32 f10;
    Sub2616 *f14;
    void *f18;
    void *f1c;
    void *f20;
    u32 f24;
} Obj2616;

typedef struct {
    void *f00;
    void *f04;
    void *f08;
    void *f0c;
} Out2615;

void func_0026156C(Obj2616 *src, Out2615 *dst) {
    dst->f08 = src->f1c;
    dst->f0c = src->f20;
    dst->f00 = src->f14;
    dst->f04 = src->f18;
}

extern void func_0020BC84(void *, void *);

void func_00261674(Obj2616 *s) {
    if (s->f1c != NULL) {
        func_0020BC84(s->f08, s->f1c);
        s->f1c = NULL;
        s->f14->a54 = 0;
        s->f14->a58 = 0;
    }
    if (s->f20 != NULL) {
        func_0020BC84(s->f0c, s->f20);
        s->f20 = NULL;
        s->f14->a5c = 0;
        s->f14->a60 = 0;
    }
}

void func_002616FC(Obj2616 *s) {
    if (s->f10 == 1) {
        if (s->f18 != NULL) {
            func_0020BC84(s->f04, s->f18);
            s->f18 = NULL;
        }
        if (s->f14 != NULL) {
            func_0020BC84(s->f04, s->f14);
            s->f14 = NULL;
        }
    }
}

extern s32 func_0020BC3C(s32);
extern s32 func_002F6880(s32);
extern s32 func_0025F868(void);

s32 func_00261438(void) {
    s32 a = func_0020BC3C(0x80);
    s32 b = func_002F6880(4) + 0x20;
    s32 c = func_0025F868();
    return b + (a + c);
}
