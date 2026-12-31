typedef struct {
    u8 pad0[0x1dc];
    u32 f1dc;
    u32 f1e0;
} Global621A88;

extern Global621A88 B_00621A88;

void func_00069340(u32 *p) {
    B_00621A88.f1dc = p[0];
    B_00621A88.f1e0 = p[1];
}
