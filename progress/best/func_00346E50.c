__attribute__((noinline)) void func_00220C00(void *p) { *(volatile int *)p = 1; }
__attribute__((noinline)) void func_00220CD8(void *p) { *(volatile int *)p = 2; }
__attribute__((noinline)) void func_00220BAC(void *p) { *(volatile int *)p = 3; }

void func_00346E64(char *p) {
    s32 *vptr = *(s32 **)p;
    func_00220C00(p + vptr[-20]);
}

void func_00346E8C(char *p) {
    s32 *vptr = *(s32 **)p;
    func_00220CD8(p + vptr[-25]);
}

void func_00346E50(char *p) {
    s32 *vptr = *(s32 **)p;
    func_00220BAC(p + vptr[-13]);
}
