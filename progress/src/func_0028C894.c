/* identical to func_00268864 (matched), with its names changed by decompdecomp */
volatile int stub;
__attribute__((noinline)) void func_0028C7E8(unsigned int a) { stub = a; }
extern void func_00297F8C(u64);
extern void func_00297F3C();

void func_0028C894(u64 p) {
    func_00297F8C(p);
    func_0028C7E8((u32)p);
    func_00297F3C();
}
