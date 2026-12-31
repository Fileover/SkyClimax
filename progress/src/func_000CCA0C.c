/* identical to func_00010EA0 (matched), with its names changed by decompdecomp */
extern char B_01140928[];
extern void func_001496C4(void *p);
extern void func_0014B514(void *p);

void func_000CCA0C(int a, u32 b) {
    if (a == 1) {
        if (b == 0xffff) {
            func_001496C4((void *)((u64)B_01140928 + 8));
        }
    } else if (a == 0) {
        if (b == 0xffff) {
            func_0014B514((void *)((u64)B_01140928 + 8));
            return;
        }
    }
}
