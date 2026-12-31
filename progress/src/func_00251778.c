typedef struct {
    f64 x;
    f64 y;
} Vec2d;

extern f64 func_001FA974(f64, f64);
extern f64 sqrt(f64);

__attribute__((noinline)) f64 func_00251738(const Vec2d *v) {
    return v->x * v->x + v->y * v->y;
}

f64 func_0025174C(const Vec2d *v) {
    return func_001FA974(v->x, v->y);
}

f64 func_00251778(const Vec2d *v) {
    return sqrt(func_00251738(v));
}

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} S2517B4;

void func_002517B4(S2517B4 *out, u32 a, u32 *src) {
    out->a = a;
    out->b = *src;
    out->c = 0;
    out->d = 0;
}
