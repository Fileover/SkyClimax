void func_000F3ED0(int);
void _Unwind_Resume(void *);
void func_002B7484(int);

void *func_0035796C(void *arg) {
    while (1) {
        func_000F3ED0(0);
        _Unwind_Resume(arg);
        func_002B7484(0);
    }
}
