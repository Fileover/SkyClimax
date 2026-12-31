extern s32 D_004CDBA0[];
extern void func_002B3FB4(void *);
extern void func_000F3ED0(void *);
void func_0037F358(void *s) {
    *(u32 *)((char *)s + 0x0) = (u32)&D_004CDBA0;
    func_002B3FB4(s);
    func_000F3ED0(s);
}

void func_0037F350(int a, volatile int b) {
}

extern void _Unwind_Resume(void *);
extern void func_0030854C(void *);
void func_0037F39C(void *p, s64 q) {
    if (q != -1) _Unwind_Resume(p);
    func_0030854C(p);
}

void func_0037F2FC(void *a0, void *a1) {
    (*(void (*)(void *, void *, s32, u64))(void *)(*(u32 *)((char *)(void *)(*(u32 *)a0) + 0x28)))(a0, a1, 0, 0x7FFFFFFFFFFFFFFFULL);
}
