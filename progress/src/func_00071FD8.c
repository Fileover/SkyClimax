/* identical to func_00071E60 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x84];
    u32 f84;
    u8 pad88[0xB8 - 0x88];
    u32 fB8;
    u8 padBC[0xEC - 0xBC];
    u32 fEC;
    u8 padF0[0x120 - 0xF0];
    u32 f120;
    u32 f124;
    u32 f128;
    u32 f12C;
    u32 f130;
    u32 f134;
    u32 f138;
} S;

extern void func_000850C4(u32, u32);
extern void func_0007D530(u32);

void func_00071FD8(S *s) {
    func_000850C4(s->f84, 1);
    func_000850C4(s->fB8, 1);
    func_000850C4(s->fEC, 1);
    func_000850C4(s->f120, 1);
    func_000850C4(s->f124, 1);
    func_000850C4(s->f134, 1);
    func_000850C4(s->f128, 1);
    func_000850C4(s->f12C, 1);
    func_000850C4(s->f130, 1);
    func_0007D530(s->f138);
}
