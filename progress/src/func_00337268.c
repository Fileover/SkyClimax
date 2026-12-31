extern s32 _side_effect_i(void);
extern void _side_effect(void);

typedef struct __attribute__((may_alias)) {
    s32 a;
    s32 b;
    s32 c;
} Vec3i;

__attribute__((noinline)) s32 func_001D0794(s32 a, s32 b, s32 c) { return _side_effect_i(); }
__attribute__((noinline)) void func_001D01D0(u32 v, s32 x) { _side_effect(); }

void func_00337268(u32 v_raw, const s32 *add) {
    Vec3i *v = (Vec3i *)v_raw;
    s32 ret0 = func_001D0794(v->a, v->b, v->c);
    func_001D01D0((u32)v, ret0 + *add);
    v++;
    s32 ret1 = func_001D0794(v->a, v->b, v->c);
    func_001D01D0((u32)v, ret1 + *add);
}
