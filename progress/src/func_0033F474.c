/* identical to func_0033F370 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s64 d;
} DateTime;

typedef struct __attribute__((may_alias)) {
    DateTime v1;
    DateTime v2;
} TimeRange;

extern void _side_effect(void);
__attribute__((noinline)) void func_001D217C(DateTime *p) { _side_effect(); }

void func_0033F474(TimeRange *dst, const DateTime *src, const s64 *add) {
    DateTime tmp;
    s64 d;
    dst->v1 = *src;
    d = src->d + *add;
    tmp.c = src->c;
    tmp.b = src->b;
    tmp.a = src->a;
    tmp.d = d;
    func_001D217C(&tmp);
    dst->v2 = tmp;
}

static inline s32 Date_cmp(const DateTime *a, const DateTime *b) {
    if (a->a != b->a) return (a->a < b->a) ? -1 : 1;
    if (a->b != b->b) return (a->b < b->b) ? -1 : 1;
    if (a->c != b->c) return (a->c < b->c) ? -1 : 1;
    return 0;
}

u8 func_00337B64(const DateTime *a, const TimeRange *r) {
    const DateTime *b = &r->v2;
    s32 c = Date_cmp(a, b);
    u8 less;
    if (c < 0) {
        less = 1;
    } else if (c > 0) {
        less = 0;
    } else {
        less = (a->d < b->d) ? 1 : 0;
    }
    return (u8)!less;
}
