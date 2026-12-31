/* identical to func_00268864 (matched), with its names changed by decompdecomp */
volatile int stub;
__attribute__((noinline)) void func_00277020(unsigned int a) { stub = a; }
extern void func_00294C28(u64);
extern void func_00294C04();

void func_00277B34(u64 p) {
    func_00294C28(p);
    func_00277020((u32)p);
    func_00294C04();
}
