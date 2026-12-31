typedef struct {
    s32 year;
    s32 month;
    s32 day;
} Date;

typedef struct {
    Date date;
    s64 ns;
} DateTime;

typedef struct {
    DateTime v1;
    DateTime v2;
} DateTimePair;

static inline u8 cmp_dt(const DateTime *x, const DateTime *y) {
    if (x->date.year < y->date.year)
        return 1;
    if (x->date.year != y->date.year)
        return 0;
    if (x->date.month < y->date.month)
        return 1;
    if (x->date.month != y->date.month)
        return 0;
    if (x->date.day < y->date.day)
        return 1;
    if (x->date.day != y->date.day)
        return 0;
    return (u8)(x->ns < y->ns);
}

u8 func_00337A74(const DateTimePair *a, u64 b_raw) {
    return cmp_dt((const DateTime *)(u32)b_raw, &a->v2);
}

u8 func_00337AEC(u64 a_raw, const DateTimePair *b) {
    return cmp_dt((const DateTime *)(u32)a_raw, &b->v2);
}
