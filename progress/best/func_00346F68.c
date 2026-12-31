__attribute__((noinline)) void func_00221C60(u64 v) { *(volatile int *)(u32)v = 1; }
__attribute__((noinline)) void func_00221AB4(u64 v) { *(volatile int *)(u32)v = 2; }
__attribute__((noinline)) void func_00221A58(u64 v) { *(volatile int *)(u32)v = 3; }
__attribute__((noinline)) void func_00221994(u64 v) { *(volatile int *)(u32)v = 4; }

void func_00346FB8(void *p) {
    u32 *vptr = *(u32 **)p;
    s32 off = (s32)vptr[-7];
    func_00221C60((u64)(u32)p + (u64)(s64)off);
}

void func_00346F7C(void *p) {
    u32 *vptr = *(u32 **)p;
    s32 off = (s32)vptr[-10];
    func_00221AB4((u64)(u32)p + (u64)(s64)off);
}

void func_00346F68(void *p) {
    u32 *vptr = *(u32 **)p;
    s32 off = (s32)vptr[-11];
    func_00221A58((u64)(u32)p + (u64)(s64)off);
}

void func_00346F54(void *p) {
    u32 *vptr = *(u32 **)p;
    s32 off = (s32)vptr[-12];
    func_00221994((u64)(u32)p + (u64)(s64)off);
}
