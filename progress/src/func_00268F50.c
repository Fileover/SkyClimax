typedef struct {
    u8 pad00[0x10];
    s32 init_cnt;
    u32 f14;
    void *f18;
    u8 pad1c[0x48 - 0x1c];
    char msg_buf[0x100];
} AdxmState;

static AdxmState B_016DADB8;

extern void func_0027DEE0(const char *);
extern int func_002A9508(char *, const char *, __builtin_va_list);

void func_00268F50(const char *fmt, ...) {
    __builtin_va_list ap;
    __builtin_strcpy(B_016DADB8.msg_buf, "ADXM: ");
    __builtin_va_start(ap, fmt);
    func_002A9508(B_016DADB8.msg_buf + 6, fmt, ap);
    __builtin_va_end(ap);
    func_0027DEE0(B_016DADB8.msg_buf);
}
