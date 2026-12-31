typedef void (*Handler2B3)(void);

extern Handler2B3 D_005715D0;
extern Handler2B3 D_005715D4;
extern void func_002AC594(void) __attribute__((noreturn));
extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);
extern s32 func_002FE028(char *, const u16 *, u32);

void __attribute__((noreturn, noinline)) func_002B3B80(void) {
    Handler2B3 h = D_005715D0;
    if (h != NULL) {
        h();
    }
    func_002AC594();
}

void __attribute__((noreturn)) func_002B3BC0(void) {
    Handler2B3 h = D_005715D4;
    if (h != NULL) {
        h();
    }
    func_002B3B80();
}

Handler2B3 func_002B3C10(Handler2B3 val) {
    Handler2B3 old;
    func_002A7CAC(1);
    old = D_005715D0;
    D_005715D0 = val;
    func_002A7C30(1);
    return old;
}

extern void *dummy_ext2B3(char *, u32, s32);
__attribute__((noinline)) void *func_002B3CF8(char *buf, u32 mode, s32 prot) {
    return dummy_ext2B3(buf, mode, prot);
}

void *func_002B3EE0(const u16 *name, u32 mode, s32 prot) {
    char buf[0x104];
    if (func_002FE028(buf, name, 0x104) == -1) {
        return NULL;
    }
    return func_002B3CF8(buf, mode, prot);
}
