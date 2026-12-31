__attribute__((noinline)) void func_00222360(u64 p) {
    *(volatile int *)(u32)p = 1;
}

void func_00347060(char *p) {
    u32 vptr = *(u32 *)p;
    s32 off = ((s32 *)(u32)vptr)[-6];
    func_00222360((s64)p + off);
}
