__attribute__((noinline)) void func_00220FB4(u64 v) { *(volatile int *)(u32)v = 1; }
__attribute__((noinline)) void func_002211F4(u64 v) { *(volatile int *)(u32)v = 2; }
__attribute__((noinline)) void func_002213A8(u64 v) { *(volatile int *)(u32)v = 3; }
__attribute__((noinline)) void func_00221504(u64 v) { *(volatile int *)(u32)v = 4; }

/* A */
void func_00346EC8(void *p) {
    char *vptr = *(char **)p;
    s32 off = *(s32 *)(vptr - 0x20);
    func_00220FB4((u64)(u32)p + (u64)(s64)off);
}

/* B */
void func_00346EF0(void *p) {
    char *vptr = *(char **)p;
    s64 off = *(s32 *)(vptr - 0x4c);
    func_002211F4((u64)(u32)p + (u64)off);
}

/* C */
void func_00346F04(void *p) {
    char *vptr = *(char **)p;
    s64 off = *(s32 *)(vptr - 0x48);
    func_002213A8((u64)(u32)p + off);
}

/* D */
void func_00346F18(void *p) {
    char *vptr = *(char **)p;
    s32 off = *(s32 *)(vptr - 0x44);
    func_00221504((u64)p + (u64)(s64)off);
}
