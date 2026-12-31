typedef void (*Callback0)(void *);
typedef void (*Callback1)(void *, const char *);

typedef struct {
    Callback1 fn;
    void *arg;
} ErrCb;

typedef struct {
    u8 pad00[0x64];
    Callback0 cb64;
    void *arg68;
    u8 pad6c[0x2ac - 0x6c];
    u32 crit_sections[8];
    volatile s32 init_cnt;
    ErrCb err;
    u8 crit_buf[8][0x20];
} SvmState;

static SvmState B_016E87E8;
extern const char D_00468388[];
extern const char D_004683D8[];
extern const char STR_004684E8[];

extern s32 func_0027AB7C(u32);
extern void func_0027DEE0(const char *);
extern void func_0027AD88(u32);
extern void *func_0027AE70(void *, s32);

void __attribute__((noinline, section(".text.stub"))) func_0028D64C(const char *s) {
    *(volatile int *)0 = (int)(u32)s;
}

void __attribute__((noinline, section(".text.stub"))) func_0028D46C(void) {
    *(volatile int *)0 = 0;
}

void func_0028D580(void) {
    s32 i;
    B_016E87E8.init_cnt--;
    if (B_016E87E8.init_cnt == 0) {
        for (i = 0; i < 8; i++) {
            func_0027AD88(B_016E87E8.crit_sections[i]);
        }
        func_0028D46C();
        __builtin_memset(&B_016E87E8.err, 0, sizeof(B_016E87E8.err));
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
            void *cs = func_0027AE70(B_016E87E8.crit_buf[i], 0x20);
            B_016E87E8.crit_sections[i] = (u32)cs;
            if (cs == NULL) {
                func_0028D64C(STR_004684E8);
                return;
            }
        }
    }
    B_016E87E8.init_cnt++;
}
