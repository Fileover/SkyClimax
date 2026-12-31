typedef s64 __attribute__((may_alias)) s64_ma;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s64 d;
} DateTime;

typedef struct {
    volatile s32 a;
    volatile s32 b;
    volatile s32 c;
    volatile s64 d;
} DateTimeV;

typedef struct {
    DateTime v1;
    DateTime v2;
} TimeRange;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s64_ma d;
} DateTimeMA;

typedef struct {
    DateTimeMA v1;
    DateTimeMA v2;
} TimeRangeMA;

extern void _side_effect(void);
__attribute__((noinline)) void func_001D217C(void *p) { _side_effect(); }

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

u64 func_0033F318(u64 out, const TimeRange *src) {
    DateTimeV *dst = (DateTimeV *)(u32)out;
    dst->a = src->v2.a;
    dst->b = src->v2.b;
    dst->c = src->v2.c;
    dst->d = src->v2.d - 1;
    func_001D217C(dst);
    return (u64)(u32)dst;
}

static inline void DateTime_add(DateTimeMA *dt, const s64_ma *delta) {
    s64_ma *p = &dt->d;
    *p += *delta;
    func_001D217C(dt);
}

void func_0033F408(TimeRangeMA *dst, const s64_ma *delta) {
    DateTime_add(&dst->v1, delta);
    DateTime_add(&dst->v2, delta);
}

static inline u8 DateTime_less(u64 a_raw, const DateTime *b) {
    const DateTime *a = (const DateTime *)(u32)a_raw;
    if (a->a < b->a) return 1;
    if (a->a != b->a) return 0;
    if (a->b < b->b) return 1;
    if (a->b != b->b) return 0;
    if (a->c < b->c) return 1;
    if (a->c != b->c) return 0;
    return (u8)((*(const s64 *)(a_raw + 0x10) < b->d) & 1);
}

u8 func_00337B64(u64 a, const TimeRange *r) {
    return (u8)(DateTime_less(a, &r->v2) ^ 1);
}
