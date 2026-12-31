/* identical to func_000E5274 (matched), with its names changed by decompdecomp */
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

Vec3 *func_000E5848(Vec3 *out, const Vec3 *in) {
    Mtx *m = B_0115A2E8.matrix;
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 ox = x * m->m00 + y * m->m01 + z * m->m02;
    f32 oy = x * m->m10 + y * m->m11 + z * m->m12;
    f32 oz = x * m->m20 + y * m->m21 + z * m->m22;
    out->x = ox;
    out->y = oy;
    out->z = oz;
    return out;
}

void func_000E50D8(const Vec3 *v) {
    if (v == NULL)
        return;
    Mtx *m = B_0115A2E8.matrix;
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    m->m00 = x * m->m00;
    m->m01 = y * m->m01;
    m->m02 = z * m->m02;
    m->m10 = x * m->m10;
    m->m11 = y * m->m11;
    m->m12 = z * m->m12;
    m->m20 = x * m->m20;
    m->m21 = y * m->m21;
    m->m22 = z * m->m22;
}

void func_000E5060(f32 x, f32 y, f32 z) {
    Mtx *m = B_0115A2E8.matrix;
    m->m00 = x * m->m00;
    m->m01 = y * m->m01;
    m->m02 = z * m->m02;
    m->m10 = x * m->m10;
    m->m11 = y * m->m11;
    m->m12 = z * m->m12;
    m->m20 = x * m->m20;
    m->m21 = y * m->m21;
    m->m22 = z * m->m22;
}

void func_000E5034(Vec3 *out) {
    if (out == NULL)
        return;
    Mtx *m = B_0115A2E8.matrix;
    out->x = m->m03;
    out->y = m->m13;
    out->z = m->m23;
}
