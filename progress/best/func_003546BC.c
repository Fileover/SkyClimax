void func_000F3ED0(void *);
void _Unwind_Resume(void *);
void func_002B7484(void *);

void func_003546BC(void *a, void *b) {
    while (1) {
        func_000F3ED0(a);
        _Unwind_Resume(b);
        func_002B7484(a);
    }
}
