/* ===== func_001C3934 ===== */
extern u32 func_000EA4C8(u32);
extern void func_000EA380(u64);

void func_001C3934(s32 a, u32 b) {
    if (a == 1) {
        if (b == 0xffff) {
            u32 v = func_000EA4C8(0);
            if (v != 0)
                func_000EA380(v);
            func_000EA380(0);
        }
    }
}

/* ===== func_001C431C ===== */
extern u8 B_0153C488[];

__attribute__((noinline)) void func_001C406C(u32 dst, void *src) {
    (void)dst;
    (void)src;
}

u32 func_001C431C(void *src) {
    u8 *base = B_0153C488;
    u32 idx = *(u32 *)(base + 0x2c20);
    u32 p = (u32)(base + (u64)idx * 0xb0);
    func_001C406C(p, src);
    *(u32 *)(base + 0x2c20) = *(u32 *)(base + 0x2c20) + 1;
    return p;
}

/* ===== func_001C3F90 ===== */
extern u32 D_004CAE08[];
extern void _Unwind_Resume(void *);

void func_001C3F90(u32 *p) {
    *p = (u32)(u64)&D_004CAE08;
    _Unwind_Resume(p);
}

/* ===== func_001C4380 ===== */
extern void func_002B3B58(u32, u32);

void func_001C4380(void *a, u32 b, void *c) {
    func_002B3B58((u32)(u64)c, b);
    _Unwind_Resume(a);
}
