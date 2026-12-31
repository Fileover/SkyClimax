struct S {
    char pad[0x50];
    u32 pad2 : 16;
    u32 bit : 1;
};

struct Container {
    u32 ptr;
    struct S fallback;
};

extern struct Container gPlayerSingleton;

u32 func_00132670(void) {
    struct S *s;
    if (gPlayerSingleton.ptr != 0) {
        s = (struct S *)(u64)gPlayerSingleton.ptr;
    } else {
        s = &gPlayerSingleton.fallback;
    }
    return s->bit;
}
