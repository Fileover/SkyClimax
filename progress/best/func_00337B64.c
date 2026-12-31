typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 pad;
    s64 d;
} DateTime;

typedef struct {
    DateTime v1;
    DateTime v2;
} TimeRange;

extern void _side_effect(void);
__attribute__((noinline)) void func_001D217C(DateTime *p) { _side_effect(); }

void func_0033F370(TimeRange *dst, const DateTime *src, const s64 *add) {
    DateTime tmp;
    dst->v1 = *src;
    tmp.a = src->a;
    tmp.b = src->b;
    tmp.c = src->c;
    tmp.d = src->d + *add;
    func_001D217C(&tmp);
    dst->v2 = tmp;
}

DateTime func_0033F318(const TimeRange *src) {
    DateTime res;
    res.a = src->v2.a;
    res.b = src->v2.b;
    res.c = src->v2.c;
    res.d = src->v2.d - 1;
    func_001D217C(&res);
    return res;
}

static inline void DateTime_add(DateTime *dt, const s64 *delta) {
    s64 *p = &dt->d;
    *p += *delta;
    func_001D217C(dt);
}

void func_0033F408(TimeRange *dst, const s64 *delta) {
    DateTime_add(&dst->v1, delta);
    DateTime_add(&dst->v2, delta);
}

static inline _Bool DateTime_less(const DateTime *a, const DateTime *b) {
    if (a->a < b->a) return 1;
    if (a->a != b->a) return 0;
    if (a->b < b->b) return 1;
    if (a->b != b->b) return 0;
    if (a->c < b->c) return 1;
    if (a->c != b->c) return 0;
    return a->d < b->d;
}

u8 func_00337B64(const DateTime *a, const TimeRange *r) {
    return !DateTime_less(a, &r->v2);
}
