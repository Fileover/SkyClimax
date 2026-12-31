__attribute__((noreturn)) void _Unwind_Resume(u64);
extern void func_002A7C30(int);
void func_002B71F4(u64 a) {
    func_002A7C30(0);
    _Unwind_Resume(a);
}
