/* identical to func_00268864 (matched), with its names changed by decompdecomp */
volatile int stub;
__attribute__((noinline)) void func_00272FC4(unsigned int a) { stub = a; }
extern void func_0029186C(u64);
extern void func_0029181C();

void func_0027332C(u64 p) {
    func_0029186C(p);
    func_00272FC4((u32)p);
    func_0029181C();
}
