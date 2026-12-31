extern char gAppContext[];
extern void func_00151ACC(void *);
void func_001AF9D0(void) {
    u64 addr = (u32)gAppContext;
    func_00151ACC((void *)(addr + 0xcd8));
}
