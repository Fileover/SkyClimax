typedef struct {
    u32 year;
    u32 month;
    u32 day;
    u32 pad;
    s64 ns;
} DateTime1D2;

extern void dummy_ext(void *);
__attribute__((noinline)) void func_001D217C(DateTime1D2 *p) {
    dummy_ext(p);
}

DateTime1D2 *func_001D2794(u64 addr, s32 sec) {
    DateTime1D2 *p = (DateTime1D2 *)(u32)addr;
    if (sec >= 0) {
        p->ns = (s64)sec * 1000000000LL;
    } else {
        p->ns = -(s64)((u64)(s64)(-sec) * 1000000000ULL);
    }
    p->year = 1970;
    p->day = 1;
    p->month = 1;
    func_001D217C(p);
    return p;
}
