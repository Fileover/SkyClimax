/* identical to func_00038708 (matched), with its names changed by decompdecomp */
extern void _side_effect(void);
extern void *func_0003AD9C(void);
extern f32 func_0003C404(void);
extern void func_0001894C(void *);
extern void func_00199CF8(s32);
extern void func_0019B4D0(s32);

__attribute__((noinline)) void func_00037FEC(void) { _side_effect(); }

void func_00038A68(void) {
    void *p = func_0003AD9C();
    f32 t = func_0003C404();
    if (p != NULL) {
        func_0001894C(p);
    }
    func_00199CF8(1);
    s32 n = (s32)t;
    if (n >= 1011 && n <= 1300) {
        func_0019B4D0(0);
    } else if (n >= 1301 && n <= 1460) {
        func_0019B4D0(1);
    } else if (n >= 1461 && n <= 1730) {
        func_0019B4D0(2);
    } else if (n >= 1731 && n <= 3000) {
        func_0019B4D0(0);
    } else {
        func_00199CF8(0);
    }
    func_00037FEC();
}
