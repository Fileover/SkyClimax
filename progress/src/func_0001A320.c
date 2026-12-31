/* identical to func_0001A220 (matched), with its names changed by decompdecomp */
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3_1A220;

typedef struct {
    u32 f00;
    u32 f04;
    Vec3_1A220 v0; /* 0x08 */
    Vec3_1A220 v1; /* 0x14 */
    Vec3_1A220 v2; /* 0x20 */
    union {
        Vec3_1A220 v3; /* 0x2c */
        u32 u3[3];
    } u2c;
    u32 f38;       /* 0x38 */
    u32 f3c;       /* 0x3c */
    u32 f40;       /* 0x40 */
    u32 f44;       /* 0x44 */
    u32 f48;       /* 0x48 */
    u32 f4c;       /* 0x4c */
    u32 f50;       /* 0x50 */
} Obj_1A220;

void func_0001A320(Obj_1A220 *p) {
    Vec3_1A220 *v0 = &p->v0;
    Vec3_1A220 *v1 = &p->v1;
    Vec3_1A220 *v2 = &p->v2;
    Vec3_1A220 *v3 = &p->u2c.v3;
    v0->x = 0.0f; v0->y = 0.0f; v0->z = 0.0f;
    v1->x = 0.0f; v1->y = 0.0f; v1->z = 0.0f;
    v2->x = 0.0f; v2->y = 0.0f; v2->z = 0.0f;
    v3->x = 0.0f; v3->y = 0.0f; v3->z = 0.0f;
    if (p == NULL) {
        return;
    }
    p->f00 = 0;
    p->f04 = 0;
    p->v0.x = 0.0f;
    p->v0.y = 0.0f;
    p->v1.x = 0.0f;
    p->v1.y = 0.0f;
    p->v1.z = 0.0f;
    p->u2c.u3[0] = 0x3f800000u;
    p->u2c.u3[1] = 0x3f800000u;
    p->u2c.u3[2] = 0x3f800000u;
    p->f38 = 0x3f800000u;
    p->f3c = 0x3f800000u;
    p->f40 = 0;
    p->f44 = 0;
    p->f4c = 0;
    p->f50 = 0x40400000u;
}

typedef struct {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u16 f24;
    u16 f26;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3c;
} Obj_2DB;

volatile int stub_2DB;
__attribute__((noinline)) void func_0002D918(void *a, void *b) {
    stub_2DB = (int)(u32)a + (int)(u32)b;
}

void func_0002DB10(Obj_2DB *s) {
    if (s->f24 == 1) {
        s->f3c = s->f38;
        s->f00 = 0;
        func_0002D918(s, &s->f3c);
    }
}

void func_0002DB40(Obj_2DB *s) {
    u16 n = s->f24;
    if (n != 0) {
        s->f26 = n - 2;
        s->f3c = s->f38;
        s->f00 = 0;
        func_0002D918(s, &s->f3c);
        func_0002D918(&s->f10, &s->f3c);
    }
}

typedef struct {
    u32 f00;
    f32 f04;
    u32 f08;
    f32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
} Obj_2DE28;

extern Obj_2DE28 B_005FF978;

void func_0002DE28(u32 a, f32 b, f32 c, u32 d, u32 e) {
    Obj_2DE28 *p = &B_005FF978;
    p->f00 = a & ~0x18u;
    p->f04 = b;
    p->f08 = 0;
    p->f0c = c;
    p->f10 = d;
    p->f14 = e;
    p->f18 = 0;
    p->f1c = 0;
    p->f20 = 0;
}
