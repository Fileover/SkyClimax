extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);
extern u32 func_002FE58C(void);
extern void _stub_side_effect(void *);

__attribute__((noinline)) void func_002B6F6C(u32 *p) {
    _stub_side_effect(p);
}

void func_002B71A4(void) {
    u32 p[9];
    func_002A7CAC(0);
    p[0] = func_002FE58C();
    func_002B6F6C(&p[0]);
    func_002A7C30(0);
}
