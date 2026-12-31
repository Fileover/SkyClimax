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

static inline void scale_vec(const Vec3 *v) {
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
    Vec3 v = { x, y, z };
    scale_vec(&v);
}
