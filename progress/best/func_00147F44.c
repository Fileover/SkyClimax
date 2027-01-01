void func_000F3ED0(u32 arg);
void _Unwind_Resume(void *exception) __attribute__((noreturn));

void func_00147F44(void *a, u32 obj) {
    func_000F3ED0(obj);
    _Unwind_Resume(a);
}
