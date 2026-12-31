/* identical to func_0028D710 (matched), with its names changed by decompdecomp */
typedef void (*Callback1)(void *, const char *);

typedef struct {
    Callback1 fn;
    void *arg;
} ErrCb;

static u32 B_016E87E8[0x2ac / 4];
static u32 s_crit_sections[8];
static volatile s32 s_init_cnt;
static ErrCb s_err;
static u8 s_crit_buf[8][0x20];

extern const char D_00468438[];
extern const char D_00468488[];
extern const char STR_004684E8[];

extern s32 func_0027AC64(u32);
extern void func_0027DEE0(const char *);
extern void *func_0027AE70(void *, s32);

void __attribute__((noinline, section(".text.stub"))) func_0028D64C(const char *s);
void __attribute__((noinline, section(".text.stub"))) func_0028D46C(void);

void func_0028D7B0(s32 svtype) {
    if ((u32)svtype > 7) {
        func_0028D64C(D_00468438);
    }
    if (func_0027AC64(s_crit_sections[svtype]) < 0) {
        func_0027DEE0(D_00468488);
    }
}

void func_0028D9A4(void) {
    s32 i;
    if (s_init_cnt == 0) {
        func_0028D46C();
        for (i = 0; i < 8; i++) {
            void *cs = func_0027AE70(s_crit_buf[i], 0x20);
            s_crit_sections[i] = (u32)cs;
            if (cs == NULL) {
                func_0028D64C(STR_004684E8);
                return;
            }
        }
    }
    s_init_cnt++;
}

void __attribute__((noinline, section(".text.stub"))) func_0028D64C(const char *s) {
    *(volatile int *)0 = (int)(u32)s;
}

void __attribute__((noinline, section(".text.stub"))) func_0028D46C(void) {
    B_016E87E8[0] = 0;
    s_crit_sections[0] = 0;
    s_init_cnt = 0;
    s_err.fn = NULL;
    s_crit_buf[0][0] = 0;
}
