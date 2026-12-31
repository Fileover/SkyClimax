typedef u32 (*Callback)(void);
extern Callback D_00565694;
extern u32 *func_0030770C(u32);
extern void func_00308CF0(u32, u32, u32);
extern void _Unwind_Resume(void) __attribute__((noreturn));
extern void func_0030854C(u32) __attribute__((noreturn));
extern u32 D_004CA688[];
extern u32 D_004CA674[];
extern u32 D_004D2FD8[];
u32 func_000F40B0(void) {
    u32 r = D_00565694();
    if (r) return r;
    u32 *p = func_0030770C(4);
    *p = D_004CA688[0];
    func_00308CF0((u32)p, D_004CA674, D_004D2FD8);
    _Unwind_Resume();
    func_0030854C((u32)p);
}
