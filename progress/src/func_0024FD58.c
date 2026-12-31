extern u32 D_004CC810[];
extern void func_002F7D98(u64);
extern u64 func_002F8ED0(u64 obj, u32 a, u32 b, u32 *arr);

typedef struct {
    u32 x, y, z;
} Vec3;

typedef struct __attribute__((may_alias)) {
    unsigned int f1c;
    u32 f4;
    u32 f0;
    f32 fc;
    u32 pad10;
    u32 f14;
    u32 pad18;
    unsigned long f8;
} ParamF6AC;

typedef struct {
    u32 vptr;
    Vec3 vec;
    u32 a;
    u32 b;
    u32 c;
    f32 d;
    u32 z0, z1, z2, z3, z4, z5;
    u32 e;
    u32 f;
} BaseF6AC;

static inline void vec_init(Vec3 *v) {
    v->x = 0;
    v->z = 0;
    v->y = 0;
}

void func_0024F6AC(BaseF6AC *self, const ParamF6AC *param) {
    u32 p8, p1c, p0, p4, p14;
    f32 pc;

    self->vptr = D_004CC810;
    vec_init(&self->vec);
    self->z0 = 0;
    self->z1 = 0;

    p8 = param->f8;
    p1c = param->f1c;
    p0 = param->f0;
    p4 = param->f4;
    pc = param->fc;
    p14 = param->f14;

    self->a = p0;
    self->b = p4;
    self->c = p8;
    self->d = pc;
    self->z2 = 0;
    self->z3 = 0;
    self->z4 = 0;
    self->z5 = 0;
    self->e = (u32)p14;
    self->f = p1c;
}

/* ---- func_0024FD58 ---- */
typedef struct {
    u8 pad[0x24];
    u32 f24;
} D58;

void func_0024FD58(D58 *self) {
    u32 m;
    m = self->f24;
    if (m != 0) {
        func_002F7D98((u64)m);
        self->f24 = 0;
    }
}

/* ---- func_0024FDA0 ---- */
typedef struct {
    u8 pad[4];
    u32 f4;
} InnerFDA0;

typedef struct {
    u8 pad[0x10];
    InnerFDA0 *f10;
} SelfFDA0;

u32 func_0024FDA0(SelfFDA0 *self) {
    u32 arr[2];
    arr[0] = 0;
    arr[1] = 2;
    return (u32)func_002F8ED0((u64)self->f10->f4, 1, 6, arr);
}

/* ---- func_0024EC14 ---- */
typedef struct {
    u8 pad[0x44];
    u32 f44;
    u8 pad2[0x50 - 0x48];
    u32 f50;
} LeafEC14;

typedef struct {
    u32 f0;
    u32 next;
    LeafEC14 *leaf;
} NodeEC14;

typedef struct {
    u8 pad0[0xc];
    u8 f0c;
    u8 f0d;
    u8 pad1[0x10 - 0xe];
    u32 f10;
    u8 pad2[0x24 - 0x14];
    u32 f24;
} SelfEC14;

void func_0024EC14(SelfEC14 *self) {
    NodeEC14 *p;
    if (self->f0c == 0)
        return;
    if (self->f0d == 1)
        return;
    p = (NodeEC14 *)self->f24;
    for (; p != NULL; p = (NodeEC14 *)p->next) {
        if (p->leaf->f50 != 3)
            return;
    }
    p = (NodeEC14 *)self->f10;
    for (; p != NULL; p = (NodeEC14 *)p->next) {
        if (p->leaf->f44 != 0)
            return;
    }
    self->f0d = 1;
}
