extern u32 D_004C9A38[];
extern void func_00018F9C(void *);
extern void func_0015065C(void *);
extern void func_000F3ED0(void *);

void func_003103E0(u64 s) {
    *(u32 **)(u32)s = D_004C9A38;
    func_00018F9C((void *)(u32)(s + 0x6c));
    func_00018F9C((void *)(u32)(s + 0x68));
    func_0015065C((void *)(u32)s);
}

void func_00310334(u64 s) {
    *(u32 **)(u32)s = D_004C9A38;
    func_00018F9C((void *)(u32)(s + 0x6c));
    func_00018F9C((void *)(u32)(s + 0x68));
    func_0015065C((void *)(u32)s);
    func_000F3ED0((void *)(u32)s);
}
