typedef struct {
    u8 pad00[0x10];
    s32 init_cnt;
    u32 f14;
    void *f18;
    u8 pad1c[0x48 - 0x1c];
    char msg_buf[0x100];
} AdxmState;

static AdxmState B_016DADB8;

s32 func_00268A88(void) {
    return ((u32)(__builtin_abs(B_016DADB8.init_cnt) - 1) >> 31) ^ 1;
}
