extern u32 D_004CC810[];
extern u64 func_002F8ED0(u64 obj, u32 a, u32 b, u32 *arr);

/* ---- func_0024F6AC ---- */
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

void func_0024F6AC(BaseF6AC *self, const ParamF6AC *param) {
    u32 p8, p1c, p0, p4, p14;
    f32 pc;
    Vec3 *v = &self->vec;

    self->z0 = 0;
    self->z1 = 0;
    v->x = 0;
    v->z = 0;
    v->y = 0;
    self->vptr = D_004CC810;

    p8 = param->f8;
    p1c = param->f1c;
    p0 = param->f0;
    p4 = param->f4;
    pc = param->fc;
    p14 = param->f14;

    self->a = p0;
    self->b = p4;
    self->c = p8;
    self->z2 = 0;
    self->d = pc;
    self->z3 = 0;
    self->z4 = 0;
    self->z5 = 0;
    self->e = p14;
    self->f = p1c;
}

/* ---- func_0024FDA0 ---- */
typedef struct {
    u8 pad[4];
    unsigned long f4;
} InnerFDA0;

typedef struct {
    u8 pad[0x10];
    u32 f10;
} SelfFDA0;

u32 func_0024FDA0(SelfFDA0 *self) {
    return func_002F8ED0((u64)((InnerFDA0 *)self->f10)->f4, 1, 6, (u32[]){ 0, 2 });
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
    u32 leaf;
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
    u32 p;
    NodeEC14 *n;
    if (self->f0c == 0)
        return;
    if (self->f0d == 1)
        return;
    for (p = self->f24; p != 0; p = n->next) {
        n = (NodeEC14 *)p;
        if (((LeafEC14 *)n->leaf)->f50 != 3)
            return;
    }
    for (p = self->f10; p != 0; p = n->next) {
        n = (NodeEC14 *)p;
        if (((LeafEC14 *)n->leaf)->f44 != 0)
            return;
    }
    self->f0d = 1;
}
