__attribute__((noinline)) void func_0032A5F4(s64 p) {
    *(volatile int *)p = 1;
}

void func_0032A5E0(u32 p) {
    u32 vptr = *(u32 *)p;
    s32 offset = *(s32 *)(vptr - 12);
    func_0032A5F4((s64)p + offset);
}
