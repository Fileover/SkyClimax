typedef void (*Callback0)(void *);
typedef void (*Callback1)(void *, const char *);

typedef struct {
    u8 pad00[0x64];
    Callback0 cb64;
    void *arg68;
    u8 pad6c[0x2ac - 0x6c];
    u32 crit_sections[8];
    volatile s32 init_cnt;
    Callback1 err_cb;
    void *err_arg;
    u8 crit_buf[8][0x20];
} SvmState;

extern SvmState B_016E87E8;
extern const char D_00468388[];
extern const char D_004683D8[];
extern const char STR_004684E8[];

extern void func_0028D64C(const char *) __attribute__((visibility("hidden")));
extern void func_0028D46C(void) __attribute__((visibility("hidden")));
extern s32 func_0027AB7C(u32);
extern void func_0027DEE0(const char *);
extern void func_0027AD88(u32);
extern u32 func_0027AE70(void *, s32);

void func_0028D414(void) {
    if (B_016E87E8.cb64 != NULL) {
        B_016E87E8.cb64(B_016E87E8.arg68);
    }
}

void func_0028D580(void) {
    s32 i;
    B_016E87E8.init_cnt--;
    if (B_016E87E8.init_cnt == 0) {
        for (i = 0; i < 8; i++) {
            func_0027AD88(B_016E87E8.crit_sections[i]);
        }
        func_0028D46C();
        B_016E87E8.err_arg = NULL;
        B_016E87E8.err_cb = NULL;
    }
}

void func_0028D710(s32 svtype) {
    if ((u32)svtype > 7) {
        func_0028D64C(D_00468388);
    }
    if (func_0027AB7C(B_016E87E8.crit_sections[svtype]) < 0) {
        func_0027DEE0(D_004683D8);
    }
}

void func_0028D9A4(void) {
    s32 i;
    if (B_016E87E8.init_cnt == 0) {
        func_0028D46C();
        for (i = 0; i < 8; i++) {
            u32 cs = func_0027AE70(B_016E87E8.crit_buf[i], 0x20);
            B_016E87E8.crit_sections[i] = cs;
            if (cs == 0) {
                func_0028D64C(STR_004684E8);
                return;
            }
        }
    }
    B_016E87E8.init_cnt++;
}
