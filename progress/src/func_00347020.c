/* identical to func_0023A1C4 (matched), with its names changed by decompdecomp */
/* ---- deleting destructor with vtable store ---- */
typedef struct {
    void *vptr;
    int a;
    int b;
} Base;

typedef union {
    Base base;
    void *vptr;
} Derived;

extern void *D_004CB4A8[];
void func_002F68B0(void *, int);

void func_00347020(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CB4A8;
    func_002F68B0(d, 4);
}

/* ---- virtual-call helpers ---- */
typedef struct Obj38 Obj38;
typedef struct VT38 {
    void (*d0)(Obj38 *);
    void (*m1)(Obj38 *);
    void (*m2)(Obj38 *);
} VT38;

typedef struct Inner38A Inner38A;
typedef struct Inner38B Inner38B;

typedef struct Mid38A Mid38A;
typedef struct Mid38B Mid38B;

struct Inner38A { u8 pad[0x10d8]; f32 f; };
struct Inner38B { u8 pad[0x1194]; f32 f; };

struct Mid38A { u8 pad[0x38]; Inner38A *f38; };
struct Mid38B { u8 pad[0x38]; Inner38B *f38; };

struct Obj38 {
    VT38 *vt;
    u8 pad0[0xa4];
    union {
        Mid38A *a;
        Mid38B *b;
    } f0a8;
};

typedef struct C38 { u8 pad[8]; Obj38 *f8; } C38;

void func_00239870(C38 *c, u32 a2, u32 *out, f32 v) {
    Obj38 *o = c->f8;
    (void)a2;
    *out = 0;
    o->vt->m1(o);
    c->f8->f0a8.a->f38->f = v;
    c->f8->vt->m2(c->f8);
}

void func_002395DC(C38 *c, u32 a2, u32 *out, f32 v) {
    Obj38 *o = c->f8;
    (void)a2;
    *out = 0;
    o->vt->m1(o);
    c->f8->f0a8.b->f38->f = v;
    c->f8->vt->m2(c->f8);
}

/* ---- tail-call float wrapper ---- */
extern f32 D_004EC184;
volatile int stub239584;
__attribute__((noinline)) void func_00239584(void *a, u32 b, u32 c, u32 d, f32 f) {
    stub239584 = (int)(long)a + (int)b + (int)c + (int)d + (int)f;
}

void func_002395D0(void *a, u32 b, u32 c) {
    func_00239584(a, b, c, 0x80, D_004EC184);
}
