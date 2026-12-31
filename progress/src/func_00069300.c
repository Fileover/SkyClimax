extern char B_00621A88[];
extern void func_002A18D4(void *, const void *, void *);

void func_00069300(void *a0) {
    u64 addr = (u32)B_00621A88;
    func_002A18D4((void *)(addr + 0xa8), a0, (void *)0x134);
}

void func_000693D0(const void *src, u64 count) {
    u64 addr = (u32)B_00621A88;
    func_002A18D4((void *)(addr + 0x1e4), src, (void *)count);
}

void func_000692C0(void *a0) {
    u64 addr = (u32)B_00621A88;
    func_002A18D4((void *)(addr + 0x60), a0, (void *)0x48);
}
