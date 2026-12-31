extern void _side_effect(void);

typedef struct __attribute__((may_alias)) {
    u32 f0;
    u32 f4;
    u32 f8;
    u8 pad0c[0x14];
    void (*cb)(u32, u32); /* 0x20 */
    u8 pad24[0x08];
    u32 f2c;              /* 0x2c */
    u8 pad30[0x10];
    u32 f40;              /* 0x40 */
    u8 pad44[0x10];
    u8 f54;               /* 0x54 */
} Ctx14B;

__attribute__((noinline)) void func_0014A900(Ctx14B *c) { _side_effect(); }
__attribute__((noinline)) void func_0014A304(Ctx14B *c) { _side_effect(); }
__attribute__((noinline)) void func_0014A5C4(void) { _side_effect(); }

void func_0014AFC0(Ctx14B *c) {
    void (*cb)(u32, u32) = c->cb;
    c->f54 = 0;
    if (cb != NULL) {
        cb(c->f40, c->f2c);
    }
    c->f8 = 5;
    func_0014A900(c);
    func_0014A304(c);
}

void func_0014B104(Ctx14B *c, s32 flag) {
    u32 state = c->f0;
    if (state == 1) {
        switch (c->f8) {
        case 0:
        case 4:
        case 5:
        case 6:
            break;
        default:
            c->f54 = (u8)state;
            return;
        }
    }
    func_0014A900(c);
    func_0014A304(c);
    if (flag != 0) {
        func_0014A5C4();
    }
}
