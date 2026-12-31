typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    f32 m00, m01, m02, m03;
    f32 m10, m11, m12, m13;
    f32 m20, m21, m22, m23;
} Mtx;

typedef struct {
    u8 pad[0x2000];
    Mtx *matrix;
} B_0115A2E8_t;

extern B_0115A2E8_t B_0115A2E8;

void func_000E5060(f32 x, f32 y, f32 z) {
    Mtx *m = B_0115A2E8.matrix;
    m->m00 *= x;
    m->m01 *= y;
    m->m02 *= z;
    m->m10 *= x;
    m->m11 *= y;
    m->m12 *= z;
    m->m20 *= x;
    m->m21 *= y;
    m->m22 *= z;
}

void func_000E5034(Vec3 *out) {
    if (out == NULL)
        return;
    Mtx *m = B_0115A2E8.matrix;
    f32 x = m->m03;
    f32 y = m->m13;
    f32 z = m->m23;
    out->x = x;
    out->y = y;
    out->z = z;
}
