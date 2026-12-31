volatile int stub;
__attribute__((noinline)) void func_002B6558(s32 a, s32 b) { stub = 1; }
__attribute__((noinline)) void func_002B55D8(s32 a, s32 b) { stub = 2; }

void func_002B6EEC(void) {
    func_002B6558(0, 0xFFFF);
    func_002B55D8(0, 0xFFFF);
}
