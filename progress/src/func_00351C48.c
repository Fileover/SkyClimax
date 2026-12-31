/* identical to func_003379C4 (matched), with its names changed by decompdecomp */
extern char D_004CD26C[];
extern char D_004CD258[];
extern void func_002B47F8(void *);
extern void func_000F3ED0(void *);

typedef struct {
    void * volatile vptr;
} Base2;

typedef struct {
    void *vptr0;
    void * volatile vptr1;
} Derived;

void func_00351C48(Derived *self) {
    self->vptr0 = D_004CD26C;
    self->vptr1 = D_004CD26C + 0x14;
    Base2 *b = (Base2 *)((char *)self + 4);
    b->vptr = D_004CD258;
    func_002B47F8(b);
}

void func_00337A18(Derived *self) {
    self->vptr0 = D_004CD26C;
    self->vptr1 = D_004CD26C + 0x14;
    Base2 *b = (Base2 *)((char *)self + 4);
    b->vptr = D_004CD258;
    func_002B47F8(b);
    func_000F3ED0(self);
}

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

u8 func_00337A74(const DateTimePair *a, const DateTime *b) {
    const DateTime *av = &a->v2;
    const Date *bd = (const Date *)(u64)(u32)b;
    if (bd->year < av->date.year)
        return 1;
    if (bd->year == av->date.year) {
        if (bd->month < av->date.month)
            return 1;
        if (bd->month != av->date.month)
            return 0;
        if (bd->day < av->date.day)
            return 1;
        if (bd->day != av->date.day)
            return 0;
        return (_Bool)(b->ns < av->ns);
    }
    return 0;
}

u8 func_00337AEC(u64 a_raw, const DateTimePair *b) {
    const Date *ad = (const Date *)(u32)a_raw;
    const DateTime *a = (const DateTime *)a_raw;
    const DateTime *bv = &b->v2;
    if (ad->year < bv->date.year)
        return 1;
    if (ad->year == bv->date.year) {
        if (ad->month < bv->date.month)
            return 1;
        if (ad->month != bv->date.month)
            return 0;
        if (ad->day < bv->date.day)
            return 1;
        if (ad->day != bv->date.day)
            return 0;
        return (_Bool)(a->ns < bv->ns);
    }
    return 0;
}
