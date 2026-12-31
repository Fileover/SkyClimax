extern u64 B_017020D8;
extern u32 B_017020E0;

void func_002B55D8(s32 a, s32 b) {
    if (a != 1) {
        return;
    }
    if (b != 0xFFFF) {
        return;
    }
    if (++B_017020D8 != 1) {
        return;
    }
    B_017020E0 = 0;
}
