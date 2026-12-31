extern const char STR_00468848[];
extern const char STR_00468850[];
extern const char STR_00468840[];
extern s32 B_016E8BD4;
extern u8 B_01714088[];

extern s32 func_002AC178(const void *, const char *, s32);
extern void func_00293DF0(void);
extern void func_00293E20(void);
extern void func_002AC0A0(void *, s32, u32);
void func_0028ECAC(void);
void func_0028EEF0(s32);

s32 func_00290C68(const char *ptr) {
    s32 ret = 0;
    if (func_002AC178(ptr, STR_00468848, 4) == 0) {
        ret = (func_002AC178(ptr + 8, STR_00468850, 4) == 0);
    }
    return ret;
}

s32 func_00290934(const void *ptr) {
    return (func_002AC178(ptr, STR_00468840, 4) == 0);
}

void func_00290660(void) {
    func_00293E20();
    func_0028ECAC();
    func_002AC0A0(B_01714088, 0, 0xf40);
    func_0028EEF0(0);
}

void func_00290618(void) {
    func_00293DF0();
    B_016E8BD4--;
    func_002AC0A0(B_01714088, 0, 0xf40);
}
