void func_002432B4(void *self, u32 base) {
    s32 i;
    for (i = 0; i < 8; i++) {
        *(u8 *)(u64)(u32)(base + i) = 0;
    }
}
