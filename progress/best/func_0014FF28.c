extern u32 D_004CA9A8;
extern u32 B_014BCAF4[];

/* ---------------- func_0014FFB4 ---------------- */
typedef struct MyClass {
    u32 vptr;       /* 0x00 */
    u32 node_next;  /* 0x04 */
    u32 node_prev;  /* 0x08 */
    u32 pad0c;      /* 0x0c */
    u32 root;       /* 0x10 */
    u32 count;      /* 0x14 */
    u8 pad2[0x318 - 0x18];
    u32 a;          /* 0x318 */
    u32 b;          /* 0x31c */
    u32 x;          /* 0x320 */
    u8 flag;        /* 0x324 */
} MyClass;

void func_0014FFB4(MyClass *s) {
    u32 *p = &s->a;
    u32 *node;
    u32 root;
    *p = 0;
    s->vptr = (u32)&D_004CA9A8;
    p[1] = 0;

    node = &s->node_next;
    s->root = (u32)node;
    s->count = 0;
    node[1] = (u32)node;

    root = s->root;
    *(u32 *)(u32)root = root;

    s->flag = 0;
    s->x = 0;
}

/* ---------------- func_0014FFA8 ---------------- */
u32 func_0014FFA8(u8 *p) {
    return (u32)(p + 0x22);
}

/* ---------------- func_0014FF28 ---------------- */
typedef struct Obj14FF28 {
    u32 vptr;   /* 0x00 */
    u32 f4;     /* 0x04 */
    u32 f8;     /* 0x08 */
    u32 fc;     /* 0x0c */
    u32 root;   /* 0x10 */
    u32 count;  /* 0x14 */
} Obj14FF28;

void func_0014FF28(void) {
    u32 base = B_014BCAF4[0];
    Obj14FF28 *o = (Obj14FF28 *)base;
    u32 *node = (u32 *)(base + 4);
    u32 root;

    ((void (**)(Obj14FF28 *))o->vptr)[2](o);

    o->root = (u32)node;
    o->count = 0;
    node[1] = (u32)node;

    root = o->root;
    *(u32 *)(u32)root = root;
}

/* ---------------- func_0014FF00 ---------------- */
typedef struct Obj14FF00 {
    u8 pad[0x44];
    u32 f44;
} Obj14FF00;

void func_0014FF00(Obj14FF00 *o, u32 x) {
    o->f44 += x;
}
