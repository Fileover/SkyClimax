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

void func_000E4FB0(void) {
    Mat44 *m = B_0115A2E8.matrix;
    f32 tx = m->m03;
    f32 ty = m->m13;
    f32 tz = m->m23;
    f32 m01 = m->m01;
    f32 m02 = m->m02;
    f32 m12 = m->m12;
    f32 ny = -(tx * m01 + ty * m->m11 + tz * m->m21);
    f32 nz = -(tx * m02 + ty * m12 + tz * m->m22);
    f32 nx = -(tx * m->m00 + ty * m->m10 + tz * m->m20);
    m->m02 = m->m20;
    m->m12 = m->m21;
    m->m21 = m12;
    m->m01 = m->m10;
    m->m10 = m01;
    m->m20 = m02;
    m->m23 = nz;
    m->m13 = ny;
    m->m03 = nx;
}
