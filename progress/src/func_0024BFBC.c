typedef struct {
    u8 pad[0x54];
    u8 flags;
} SBFBC;

void func_0024BFBC(SBFBC *s, u8 mask, s32 enable) {
    if (enable == 1) {
        s->flags |= mask;
    } else {
        s->flags &= ~mask;
    }
}
