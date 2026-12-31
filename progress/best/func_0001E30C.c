void func_000F3ED0(void *);
void _Unwind_Resume(void *) __attribute__((noreturn));

void func_0001E30C(void *r3, void *r31) {
    func_000F3ED0(r31);
    _Unwind_Resume(r3);
}
