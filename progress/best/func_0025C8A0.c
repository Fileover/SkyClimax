extern void func_0023C8D0(u32);
extern void _Unwind_Resume(u64) __attribute__((noreturn));
extern u32 D_004CCDD0;
void func_0025C8A0(u64 a) {
    func_0023C8D0(*(u32 *)((char *)0 + 0x18) + D_004CCDD0);
    _Unwind_Resume(a);
}
