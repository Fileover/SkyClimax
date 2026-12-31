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

extern void dummy_ext(void *);
__attribute__((noinline)) void func_001D217C(DateTime1D2 *p) {
    dummy_ext(p);
}

void func_001D2604(DateTime1D2 *dst, const Date1D2 *date, const s64 *ns) {
    dst->date = *date;
    dst->ns = *ns;
    func_001D217C(dst);
}

DateTime1D2 *func_001D2794(DateTime1D2 *p, s32 sec) {
    s64 t;
    p->date.month = 1;
    p->date.day = 1;
    if (sec < 0) {
        t = -(s64)((u64)(s64)(-sec) * 1000000000ULL);
    } else {
        t = (s64)sec * 1000000000LL;
    }
    p->ns = t;
    p->date.year = 1970;
    func_001D217C(p);
    return p;
}

typedef struct {
    u32 f0;
    u8 f4;
    u8 pad[0xf];
    u32 f14;
    u32 f18;
} Str1D322C;

extern void func_0033AA40(u64, u64);
extern void func_0030A0C8(u64, int, int);

void *func_001D322C(void *a, u64 *out) {
    Str1D322C local;
    local.f18 = 0xf;
    local.f4 = 0;
    local.f14 = 0;
    func_0033AA40((u64)a, (u64)&local);
    *out = 0;
    func_0030A0C8((u64)&local, 1, 0);
    return a;
}
