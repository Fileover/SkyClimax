typedef u32 (*Callback)(u32);
extern Callback *D_00565694;
extern u32 *func_0030770C(u32);
extern u64 func_00308CF0(u32, u32, u32);
extern void _Unwind_Resume(void) __attribute__((noreturn));
extern u64 func_0030854C(u32) __attribute__((noreturn));
extern u32 D_004CA688;
extern u32 D_004CA674;
extern u32 D_004D2FD8;
u64 func_000F4140(void) {
    u32 r = (*D_00565694)(0);
    if (r != 0) return r;
    u32 *p = func_0030770C(4);
    *p = D_004CA688;
    r = func_00308CF0((u32)p, D_004CA674, D_004D2FD8);
    if (r != 0xffffffffull) _Unwind_Resume();
    return func_0030854C((u32)p);
}
u64 func_000F4290(void) {
    u32 r = (*D_00565694)(0);
    if (r != 0) return r;
    u32 *p = func_0030770C(4);
    *p = (s32)&D_004CA688;
    do {
        r = func_00308CF0((u32)p, D_004CA674, D_004D2FD8);
        if (r != 0xffffffffull) _Unwind_Resume();
        r = func_0030854C((u32)p);
    } while (r != 0xffffffffull);
    return func_0030854C((u32)p);
}
u64 func_000F4334(void) {
    u32 r = (*D_00565694)(0);
    if (r != 0) return r;
    u32 *p = func_0030770C(4);
    *p = D_004CA688;
    do {
        r = func_00308CF0((u32)p, D_004CA674, D_004D2FD8);
        if (r != 0xffffffffull) _Unwind_Resume();
        r = func_0030854C((u32)p);
    } while (r != 0xffffffffull);
    return func_0030854C((u32)p);
}
