extern void func_000C3950(void *);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_0019D558(void *arg) {
    func_000C3950(arg);
    while (1) {
        _Unwind_Resume(arg);
    }
}
