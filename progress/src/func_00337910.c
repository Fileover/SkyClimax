/* identical to func_003371C8 (matched), with its names changed by decompdecomp */
extern s32 _side_effect_i(void);
extern void _side_effect(void);

typedef struct __attribute__((may_alias)) {
    s32 a;
    s32 b;
    s32 c;
} Vec3i;

__attribute__((noinline)) s32 func_001D0794(s32 a, s32 b, s32 c) { return _side_effect_i(); }
__attribute__((noinline)) void func_001D01D0(Vec3i *v, s32 x) { _side_effect(); }

void func_00337910(Vec3i *dst, const Vec3i *src, const s32 *add) {
    Vec3i tmp;
    dst[0] = *src;
    tmp.c = src->c;
    tmp.b = src->b;
    tmp.a = src->a;
    s32 ret = func_001D0794(tmp.a, tmp.b, tmp.c);
    func_001D01D0(&tmp, ret + *add);
    dst[1] = tmp;
}

void func_00337268(Vec3i *v, const s32 *add) {
    s32 ret0 = func_001D0794(v->a, v->b, v->c);
    func_001D01D0(v, ret0 + *add);
    v++;
    s32 ret1 = func_001D0794(v->a, v->b, v->c);
    func_001D01D0(v, ret1 + *add);
}
