/* identical to func_00131DF8 (matched), with its names changed by decompdecomp */
extern u8 gPlayerSingleton[];

static inline u8 *get_cam(void) {
    u64 base = (u32)gPlayerSingleton;
    u8 *ptr = *(u8 **)base;
    if (ptr == NULL) {
        ptr = (u8 *)(u32)(base + 4);
    }
    return ptr;
}

void func_00131F3C(f32 *out) {
    u8 *p = get_cam();
    if (out != NULL) {
        out[0] = *(f32 *)(p + 0x6c);
        out[1] = *(f32 *)(p + 0x70);
        out[2] = *(f32 *)(p + 0x74);
    }
}

void func_00131DCC(f32 val) {
    *(f32 *)(get_cam() + 0x54) = val;
}

void func_00131E40(f32 *out) {
    u8 *p = get_cam();
    if (out != NULL) {
        out[0] = *(f32 *)(p + 0x84);
        out[1] = *(f32 *)(p + 0x88);
        out[2] = *(f32 *)(p + 0x8c);
    }
}

f32 func_00131DA0(void) {
    return *(f32 *)(get_cam() + 0x58);
}
