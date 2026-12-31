extern unsigned long long func_000EA4C8(u32);
extern void func_000EA380(u32);

void func_001C3934(s32 a, u32 b) {
    if (a == 1) {
        if (b == 0xffff) {
            u32 v = (u32)func_000EA4C8(0);
            switch (v) {
            case 0:
                break;
            default:
                func_000EA380(v);
                break;
            }
            func_000EA380(0);
        }
    }
}
