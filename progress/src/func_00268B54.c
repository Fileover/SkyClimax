/* identical to func_00268AE4 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[0x10];
    s32 init_cnt;
    u32 f14;
    void *f18;
    u8 pad1c[0x48 - 0x1c];
    char msg_buf[0x100];
} AdxmState;

static AdxmState B_016DADB8;

extern const char STR_00462650[];
extern const char STR_004626E0[7];

extern void func_0027AB7C(void *);
extern void func_0027DEE0(const char *);
extern void func_0028D580(void);
extern int func_002A9508(char *, const char *, __builtin_va_list);

void __attribute__((noinline, section(".text.stub"))) func_00268E38(void) {
    *(volatile int *)0 = 0;
}

s32 func_00268A88(void) {
    return B_016DADB8.init_cnt != 0;
}

void func_00268B54(void) {
    if (B_016DADB8.f18 == NULL) {
        func_0027DEE0(STR_00462650);
    }
    func_0027AB7C(B_016DADB8.f18);
}

void func_00268F10(void) {
    if (--B_016DADB8.init_cnt == 0) {
        func_00268E38();
        func_0028D580();
    }
}

void func_00268F50(const char *fmt, ...) {
    __builtin_va_list ap;
    __builtin_memcpy(B_016DADB8.msg_buf, STR_004626E0, 7);
    __builtin_va_start(ap, fmt);
    func_002A9508(B_016DADB8.msg_buf + 6, fmt, ap);
    __builtin_va_end(ap);
    func_0027DEE0(B_016DADB8.msg_buf);
}
