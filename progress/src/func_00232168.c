/* identical to func_00231BE4 (matched), with its names changed by decompdecomp */
extern char STR_0045D990[];
extern char STR_0045D9C8[];
extern void _side_effect(void);

typedef struct {
    u32 f0, f4, f8, fc;
    u8 f10;
} CueInfo;

extern void func_0020D1D4(s32, const char *, u32);
extern void func_0020D1E0(s32, const char *);
extern s32 func_0022A0F4(void *, u32, CueInfo *);

__attribute__((noinline)) void func_00231A14(u32 a, CueInfo *b, void *c, s32 *d) {
    _side_effect();
}

void func_00232168(u32 handle, u32 cue_index, void *cue_sheet, s32 *out_err) {
    CueInfo info;
    *out_err = 0;
    if (cue_sheet == NULL) {
        func_0020D1E0(0, STR_0045D990);
        *out_err = -2;
        return;
    }
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = 0;
    info.fc = 0;
    info.f10 = 0;
    if (func_0022A0F4(cue_sheet, cue_index, &info) == 1) {
        func_00231A14(handle, &info, cue_sheet, out_err);
    } else {
        func_0020D1D4(0, STR_0045D9C8, cue_index);
        *out_err = -1;
    }
}
