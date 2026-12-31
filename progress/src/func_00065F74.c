/* identical to func_0001FB2C (matched), with its names changed by decompdecomp */
/* ---- func_00065F74 ---- */
typedef struct {
    u32 a;
    u32 b;
} Pair2;

void func_00065F74(Pair2 *p) {
    u32 a = p->a;
    u32 b = p->b;
    p->a = ((a >> 24) | ((a >> 8) & 0xff00u)) | (((a << 8) & 0xff0000u) | (a << 24));
    p->b = ((b >> 24) | ((b >> 8) & 0xff00u)) | (((b << 8) & 0xff0000u) | (b << 24));
}

/* ---- func_0001E328 ---- */
volatile u32 probe74;
__attribute__((noinline)) u32 func_0001E074(void) {
    return probe74;
}

void func_0001E328(u32 *p) {
    if (*p == 0) {
        u32 v = func_0001E074();
        if (v != 0)
            *p = v;
    }
}

/* ---- func_0001F28C ---- */
typedef struct {
    u32 flags;
    u32 index;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;
    u32 s0;
    u32 s1;
    u32 s2;
    u32 s3;
    u32 s4;
    u32 p40;
    u32 p44;
    u32 p48;
    u32 p4c;
    f32 f50;
} Config2;

volatile int probe380;
__attribute__((noinline)) void func_0001E380(void *a, Config2 *c) {
    probe380 = (int)(long)a + (int)(long)c;
}

void func_0001F28C(void *a, u32 b, f32 f) {
    Config2 c;
    c.flags = 0;
    c.index = b;
    c.m0 = 0.0f;
    c.m1 = 0.0f;
    c.m2 = 0.0f;
    c.m3 = 0.0f;
    c.m4 = 0.0f;
    c.m5 = 0.0f;
    c.m6 = 0.0f;
    c.m7 = 0.0f;
    c.m8 = 0.0f;
    c.s0 = 0x3f800000u;
    c.s1 = 0x3f800000u;
    c.s2 = 0x3f800000u;
    c.s3 = 0x3f800000u;
    c.s4 = 0x3f800000u;
    c.p40 = 0;
    c.p44 = 0;
    c.p4c = 0;
    c.f50 = f;
    func_0001E380(a, &c);
}
