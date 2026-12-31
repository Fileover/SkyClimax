extern void *D_005715D0;
extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);

static inline void unlock(s32 *k) {
    if (*k) func_002A7C30(1);
}

void *func_002B3C10(void *val) {
    s32 lock __attribute__((cleanup(unlock))) = 0;
    func_002A7CAC(1);
    void *old = D_005715D0;
    D_005715D0 = val;
    func_002A7C30(1);
    return old;
}
