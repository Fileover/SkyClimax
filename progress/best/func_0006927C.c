extern s32 D_00621A88[];

u32 func_0006927C(s32 a0) {
    if (a0 == 1) {
        char *p = (char *)&D_00621A88;
        if (*(s32 *)(p + 0x83cc) >= 0) {
            return (u32)(p + 0x41e4 + 0x24);
        } else {
            return (u32)(p + 0x24);
        }
    } else {
        return (u32)((char *)&D_00621A88 + 0x24);
    }
}
