typedef struct __attribute__((may_alias)) {
    s32 a;
    s32 b;
    s32 c;
    s64 d;
} DateTime;

typedef struct __attribute__((may_alias)) {
    volatile s32 a;
    volatile s32 b;
    volatile s32 c;
    volatile s64 d;
} DateTimeV;

typedef struct __attribute__((may_alias)) {
    DateTime v1;
    DateTime v2;
} TimeRange;

typedef struct {
    DateTimeV v1;
    DateTimeV v2;
} TimeRangeV;

extern void _side_effect(void);
__attribute__((noinline)) void func_001D217C(void *p) { _side_effect(); }

void func_0033F370(TimeRange *dst, const DateTime *src, const s64 *add) {
    DateTime tmp;
    s64 d;
    dst->v1 = *src;
    d = *add + src->d;
    tmp.c = src->c;
    tmp.b = src->b;
    tmp.a = src->a;
    tmp.d = d;
    func_001D217C(&tmp);
    dst->v2 = tmp;
}

u64 func_0033F318(u64 out, const TimeRangeV *src) {
    DateTimeV *dst = (DateTimeV *)(u32)out;
    dst->a = src->v2.a;
    dst->b = src->v2.b;
    dst->c = src->v2.c;
    dst->d = src->v2.d - 1;
    func_001D217C(dst);
    return (u64)(u32)dst;
}

static inline _Bool DateTime_less(const DateTime *a, const DateTime *b) {
    const DateTime *pa = (const DateTime *)(u32)a;
    if (pa->a < b->a) return 1;
    if (pa->a == b->a) {
        if (pa->b < b->b) return 1;
        if (pa->b == b->b) {
            if (pa->c < b->c) return 1;
            if (pa->c == b->c) {
                s32 res = (a->d < b->d) ? 1 : 0;
                return (_Bool)(res & 1);
            }
        }
    }
    return 0;
}

u8 func_00337B64(const DateTime *a, const TimeRange *r) {
    return !DateTime_less(a, &r->v2);
}
