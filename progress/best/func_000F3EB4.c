extern void _Unwind_Resume(void) __attribute__((noreturn));
extern void func_0030854C(unsigned int) __attribute__((noreturn));

void func_000F3EB4(u64 a, s64 b) {
    if (b != -1) {
        _Unwind_Resume();
    }
    func_0030854C((u32)a);
}
