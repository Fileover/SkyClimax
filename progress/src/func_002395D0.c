typedef struct Obj38 Obj38;
typedef struct VT38 {
    void (*d0)(Obj38 *);
    void (*m1)(Obj38 *);
    void (*m2)(Obj38 *);
} VT38;

struct Obj38 {
    VT38 *vt;
    u8 pad0[0xa4];
    void *f0a8;
};

typedef struct C38 { u8 pad[8]; Obj38 *f8; } C38;

void func_00239870(C38 *c, u32 a2, u32 *out, f32 v) {
    Obj38 *o;
    (void)a2;
    o = c->f8;
    *out = 0;
    o->vt->m1(o);
    o = c->f8;
    {
        void *p = *(void **)((u8 *)o + 0xa8);
        void *q = *(void **)((u8 *)p + 0x38);
        *(volatile f32 *)((u8 *)q + 0x10d8) = v;
    }
    o->vt->m2(o);
}

void func_002395DC(C38 *c, u32 a2, u32 *out, f32 v) {
    Obj38 *o;
    (void)a2;
    o = c->f8;
    *out = 0;
    o->vt->m1(o);
    o = c->f8;
    {
        void *p = *(void **)((u8 *)o + 0xa8);
        void *q = *(void **)((u8 *)p + 0x38);
        *(volatile f32 *)((u8 *)q + 0x1194) = v;
    }
    o->vt->m2(o);
}

/* tail-call float wrapper: float literal lives in the TOC constant pool */
volatile int stub239584;
__attribute__((noinline)) void func_00239584(void *a, u32 b, u32 c, u32 d, f32 f) {
    stub239584 = (int)(long)a + (int)b + (int)c + (int)d + (int)f;
}

void func_002395D0(void *a, u32 b, u32 c) {
    func_00239584(a, b, c, 0x80, 48000.0f);
}
