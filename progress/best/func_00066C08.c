extern u32 D_004C99D8[];

void func_00066BFC(u32 *s) { s[0] = (u32)D_004C99D8; }

extern void func_000F3ED0(void *);

void func_00066C08(u32 *s) { s[0] = (u32)D_004C99D8; func_000F3ED0(s); }

extern u8 D_003C48CC[];
extern u8 D_004CF8B8[];
extern u8 B_00619600[];
extern s32 cellAudio_audioInit(void);
extern s32 func_002C56AC(void *);
extern s32 func_002C2294(void *, s32);
extern s32 func_002C4AE0(void);

s32 func_00066B7C(void) {
    s32 r;
    r = cellAudio_audioInit();
    if (r < 0) return r;
    r = func_002C56AC(D_003C48CC);
    if (r < 0) return r;
    r = func_002C2294(D_004CF8B8, 0);
    if (r < 0) return r;
    r = func_002C4AE0();
    if (r < 0) return r;
    *(u32 *)(B_00619600 + 0x807C) = 1;
    return 0;
}

extern s32 func_002C3390(s32);
extern s32 func_002C2328(void *);
extern s32 func_002C4DE8(void *);
extern s32 cellAudio_audioQuit(void);

s32 func_00066AE4(void) {
    s32 r;
    if (*(u32 *)(B_00619600 + 0x807C) == 0) return r;
    *(u32 *)(B_00619600 + 0x807C) = 0;
    func_002C3390(2);
    r = func_002C2328(D_004CF8B8);
    if (r < 0) return r;
    r = func_002C4DE8(r);
    if (r < 0) return r;
    r = cellAudio_audioQuit();
    return r;
}
