void func_00310B28(u8 *self, u8 *end) {
    u32 *base = (u32 *)(self + 0x2b0);
    u32 *lim = (u32 *)((u8 *)base + 0xA9000);
    u32 idx, r11, bit;
    if (base > (u32 *)end)
        return;
    idx = (u32)((s32)((u8 *)end - (u8 *)base) >> 2);
    if (lim <= (u32 *)end)
        return;
    idx *= 0xFB74A399u;
    r11 = ((idx << 29) | (idx >> 3)) & 0x3FFFFFF8u;
    bit = idx & 0x1F;
    ((u32 *)lim)[r11 >> 2] &= ~(1u << bit);
}
