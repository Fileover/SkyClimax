extern const char STR_0045ECF8[];
extern void func_0020D1E0(s32, const char *);

typedef struct {
    s32 f0;
    s32 f4;
} Slot23F8;

typedef struct {
    Slot23F8 slots[8];
} Mgr23F8;

s32 func_0023F828(Mgr23F8 *mgr, s32 idx) {
    if (idx < 0 || idx >= 8) {
        func_0020D1E0(0, STR_0045ECF8);
        return 0;
    }
    return mgr->slots[idx].f0 != -1;
}
