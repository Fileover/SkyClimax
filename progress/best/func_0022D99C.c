extern u32 B_016DABF8[];
extern void func_0022D974(u32, s32);
void func_0022D99C(s32 arg) {
    u32 next = B_016DABF8[0];
    if (next != 0) {
        u32 *node = (u32 *)(next - 0x10);
        while (node != 0) {
            func_0022D974((u32)node, arg);
            next = *(u32 *)((u8 *)node + 0x14);
            node = (u32 *)(next - 0x10);
            if (next == 0) break;
        }
    }
}
