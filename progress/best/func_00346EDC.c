__attribute__((noinline)) void func_00220FB4(void *p) { *(volatile int *)p = 1; }
__attribute__((noinline)) void func_00220F5C(void *p) { *(volatile int *)p = 2; }
__attribute__((noinline)) void func_002210A0(void *p) { *(volatile int *)p = 3; }
__attribute__((noinline)) void func_00220DA4(void *p) { *(volatile int *)p = 4; }

void func_00346EC8(char *p) {
    s32 *vptr = *(s32 **)p;
    func_00220FB4(p + vptr[-8]);
}

void func_00346EB4(char *p) {
    s32 *vptr = *(s32 **)p;
    func_00220F5C(p + vptr[-23]);
}

void func_00346EDC(char *p) {
    s32 *vptr = *(s32 **)p;
    func_002210A0(p + vptr[-21]);
}

void func_00346EA0(char *p) {
    s32 *vptr = *(s32 **)p;
    func_00220DA4(p + vptr[-24]);
}
