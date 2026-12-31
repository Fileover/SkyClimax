typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    f32 m00, m01, m02, m03;
    f32 m10, m11, m12, m13;
    f32 m20, m21, m22, m23;
    f32 m30, m31, m32, m33;
} Mat44;

typedef struct {
    u8 pad[0x2000];
    Mat44 *matrix;
} B_0115A2E8_t;

extern B_0115A2E8_t B_0115A2E8;

Vec3 *func_000E51E8(Vec3 *out, const Vec3 *in) {
    Mat44 *m = B_0115A2E8.matrix;
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    f32 ox = x * m->m00 + y * m->m01 + m->m03 + z * m->m02;
    f32 oy = x * m->m10 + y * m->m11 + m->m13 + z * m->m12;
    f32 oz = x * m->m20 + y * m->m21 + m->m23 + z * m->m22;
    out->x = ox;
    out->y = oy;
    out->z = oz;
    return out;
}

void func_000E4FB0(void) {
    Mat44 *m = B_0115A2E8.matrix;
    f32 m00 = m->m00;
    f32 m01 = m->m01;
    f32 m02 = m->m02;
    f32 m03 = m->m03;
    f32 m10 = m->m10;
    f32 m11 = m->m11;
    f32 m12 = m->m12;
    f32 m13 = m->m13;
    f32 m20 = m->m20;
    f32 m21 = m->m21;
    f32 m22 = m->m22;
    f32 m23 = m->m23;
    m->m01 = m10;
    m->m10 = m01;
    m->m02 = m20;
    m->m20 = m02;
    m->m12 = m21;
    m->m21 = m12;
    m->m03 = -(m03 * m00 + m13 * m10 + m23 * m20);
    m->m13 = -(m03 * m01 + m13 * m11 + m23 * m21);
    m->m23 = -(m03 * m02 + m13 * m12 + m23 * m22);
}

void func_000E4F24(const Mat44 *src) {
    *B_0115A2E8.matrix = *src;
}

void func_000E4E90(const Mat44 *src) {
    if (src != NULL) {
        *B_0115A2E8.matrix = *src;
    }
}
