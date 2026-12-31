void func_000F3ED0(void *);
__attribute__((noreturn)) void _Unwind_Resume(void *);
void func_0035488C(void *a, int *b, int c) {
    *b = c;
    func_000F3ED0(b);
    _Unwind_Resume(a);
}
