/* identical to func_001D2604 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 year;
    u32 month;
    u32 day;
} Date1D2;

typedef struct {
    Date1D2 date;
    u32 pad;
    s64 ns;
} DateTime1D2;

typedef union {
    DateTime1D2 dt;
    Date1D2 d;
    s64 ns;
    u32 w[6];
} UDateTime;

extern void dummy_ext(void *);
__attribute__((noinline)) void func_001D217C(void *p) {
    dummy_ext(p);
}

void func_001D262C(UDateTime *dst, const UDateTime *date, const UDateTime *ns) {
    dst->w[0] = date->w[0];
    dst->w[1] = date->w[1];
    dst->w[2] = date->w[2];
    dst->dt.ns = ns->ns;
    func_001D217C(dst);
}

DateTime1D2 *func_001D2794(u64 addr, s32 sec) {
    DateTime1D2 *p = (DateTime1D2 *)(u32)addr;
    if (sec < 0) {
        p->date.year = 1970;
        p->date.month = 1;
        p->date.day = 1;
        p->ns = -(s64)((u64)(s64)(-sec) * 1000000000ULL);
        func_001D217C(p);
        return p;
    } else {
        p->date.year = 1970;
        p->date.month = 1;
        p->date.day = 1;
        p->ns = (s64)sec * 1000000000LL;
        func_001D217C(p);
        return p;
    }
}
