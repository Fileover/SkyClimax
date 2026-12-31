/* identical to func_00268864 (matched), with its names changed by decompdecomp */
volatile int stub;
__attribute__((noinline)) void func_0028B5C4(unsigned int a) { stub = a; }
extern void func_00297F8C(u64);
extern void func_00297F3C();

void func_0028B61C(u64 p) {
    func_00297F8C(p);
    func_0028B5C4((u32)p);
    func_00297F3C();
}
