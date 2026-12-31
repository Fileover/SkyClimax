/* identical to func_001375D4 (matched), with its names changed by decompdecomp */
extern u8 gPlayerSingleton[];

static inline u8 *get_entry(s32 idx) {
    u32 i = ((u32)(idx | (idx - 1)) >> 31) ^ 1;
    u8 *e;
    if (idx == -1) {
        u64 base = (u32)gPlayerSingleton;
        e = *(u8 **)base;
        if (e == NULL) {
            e = (u8 *)(u32)(base + 4);
        }
    } else {
        u64 base = (u32)gPlayerSingleton;
        u32 arr = (u32)(base + 4);
        e = (u8 *)(arr + i * 0x179c);
    }
    return e;
}

s32 func_0013763C(s32 idx) {
    return *(s32 *)(get_entry(idx) + 0x1b8) == 3;
}

s32 func_0013756C(s32 idx) {
    return *(s32 *)(get_entry(idx) + 0x1b8) == 1;
}

void *func_00137520(s32 idx) {
    return get_entry(idx) + 0x420;
}

s32 func_001376A4(s32 idx) {
    return *(s32 *)(get_entry(idx) + 0x1b8) == 4;
}
