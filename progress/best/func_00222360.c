extern u32 D_004CB3A0[];
extern u32 D_004CB4A8[];
extern void func_002F68B0(void *, s32);

void func_002223A0(volatile u32 *out) {
    *out = (u32)D_004CB3A0;
    *out = (u32)D_004CB4A8;
}

void func_00222360(void *s) {
    volatile u32 *p = (volatile u32 *)s;
    *p = (u32)D_004CB3A0;
    *p = (u32)D_004CB4A8;
    func_002F68B0((void *)(u32)s, 0x174);
}
