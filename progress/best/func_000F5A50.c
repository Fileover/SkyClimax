extern void dummy_ext(void);
__attribute__((noinline)) void func_000F5850(void) {
    dummy_ext();
}
extern void func_000FC8D0(void);

typedef struct {
    u32 pad;
    u8 data[0x3064];
} B115C8E0;

extern B115C8E0 B_0115C8E0;

void func_000F5A50(void) {
    u8 *base = (u8 *)&B_0115C8E0;
    u32 *wp = (u32 *)(base + 0x303c);
    base[0x3065] = 1;
    base[0x3058] = 1;
    wp[0] = 0;
    wp[1] = 0;
    wp[2] = 0;
    wp[3] = 0;
    wp[4] = 0;
    wp[5] = 0;
    wp[6] = 0;
    base[0x305a] = 1;
    base[0x305b] = 1;
    base[0x305c] = 1;
    base[0x305d] = 1;
    base[0x305e] = 1;
    base[0x305f] = 1;
    base[0x3060] = 1;
    base[0x3061] = 1;
    base[0x3062] = 1;
    base[0x3063] = 1;
    base[0x3064] = 1;
    base[0x3059] = 1;
    func_000F5850();
    func_000FC8D0();
}
