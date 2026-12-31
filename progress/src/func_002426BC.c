volatile int stub;
__attribute__((noinline)) void func_00242198(void) { stub = 1; }
__attribute__((noinline)) void func_00241574(u64 a, u64 b) { stub = (int)a + (int)b; }

void func_002426BC(u64 a, u64 b) {
    func_00242198();
    func_00241574(a, b);
}
