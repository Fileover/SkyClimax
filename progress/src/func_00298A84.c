/* identical to func_00290C68 (matched), with its names changed by decompdecomp */
extern const char STR_00469618[];
extern const char STR_00469620[];
extern char STR_00468840[];
extern s32 B_016E8BD4[];
extern u8 B_01714088[];

extern s32 func_002AC178(const void *, const char *, s32);
extern void func_00293E20(void);
extern void func_002AC0A0(void *, s32, u32);

__attribute__((noinline)) s32 func_0028ECAC(void) {
    B_016E8BD4[0]++;
    return 0;
}

__attribute__((noinline)) void func_0028EEF0(int v) {
    B_016E8BD4[1] = v;
}

s32 func_00298A84(const char *ptr) {
    if (func_002AC178(ptr, STR_00469618, 4) != 0) {
        return 0;
    }
    if (func_002AC178(ptr + 8, STR_00469620, 4) != 0) {
        return 0;
    }
    return 1;
}

s32 func_00290934(const char *ptr) {
    s32 r = func_002AC178(ptr, STR_00468840, 4);
    if (r == 0) {
        return 1;
    }
    return 0;
}

void func_00290660(void) {
    func_00293E20();
    func_0028ECAC();
    func_002AC0A0(B_01714088, 0, 0xf40);
    func_0028EEF0(0);
}
