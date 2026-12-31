extern s32 _side_effect_i(void);
extern void _side_effect(void);

typedef struct __attribute__((may_alias)) {
    s32 a;
    s32 b;
    s32 c;
} Vec3i;

__attribute__((noinline)) s32 func_001D0794(s32 a, s32 b, s32 c) { return _side_effect_i(); }
__attribute__((noinline)) void func_001D01D0(Vec3i *v, s32 x) { _side_effect(); }

void func_003371C8(Vec3i *dst, const Vec3i *src, const s32 *add) {
    Vec3i tmp;
    dst[0] = *src;
    tmp.a = src->a;
    tmp.b = src->b;
    tmp.c = src->c;
    s32 ret = func_001D0794(tmp.a, tmp.b, tmp.c);
    func_001D01D0(&tmp, ret + *add);
    dst[1] = tmp;
}

void func_00337268(Vec3i *v, const s32 *add) {
    Vec3i *p = v;
    s32 a0 = p->a;
    s32 b0 = p->b;
    s32 c0 = p->c;
    Vec3i *q = p + 1;
    func_001D01D0(p, func_001D0794(a0, b0, c0) + *add);
    func_001D01D0(q, func_001D0794(q->a, q->b, q->c) + *add);
}

typedef struct {
    u32 x, y, z;
    u64 w;
} Struct24;

typedef struct {
    Struct24 v1;
    Struct24 v2;
} Pair24;

Pair24 *func_0033730C(u32 dst_raw, const Pair24 *src) {
    Pair24 *dst = (Pair24 *)dst_raw;
    dst->v1 = src->v1;
    dst->v2 = src->v2;
    return dst;
}
