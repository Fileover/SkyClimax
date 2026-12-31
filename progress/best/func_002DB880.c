typedef __builtin_va_list va_list;
#define va_start(v,l) __builtin_va_start(v,l)
#define va_end(v) __builtin_va_end(v)

volatile int stub_2DBE64;
__attribute__((noinline)) s32 func_002DBE64(s32 a, const char *fmt, va_list ap) {
    stub_2DBE64 = a + (int)(u32)fmt + (int)(u32)ap;
    return stub_2DBE64;
}

s32 func_002DBF84(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    s32 ret = func_002DBE64(0, fmt, args);
    va_end(args);
    return ret;
}

typedef struct {
    u8 pad0[0x30];
    u32 f30;
    u32 f34;
    u32 f38;
    u8 pad3c[0xc];
    u32 f48;
    u32 f4c;
    u32 f50;
    u32 f54;
    u32 f58;
    u32 f5c;
    u64 f60;
    u32 f68;
    u8 pad6c[0x24];
    u32 f90;
    u8 pad94[0x3c];
    u32 fd0;
    u32 fd4;
    u32 fd8;
} Obj2DB880;

extern const u8 gFiosAllocator[];

void func_002DB880(Obj2DB880 *self, u32 val) {
    self->f30 = 0;
    __builtin_memset(&self->f34, 0, 8);
    __builtin_memset(&self->f48, 0, 8);
    __builtin_memset(&self->f50, 0, 12);
    self->f60 = 0;
    self->f68 = 0;
    self->f90 = 0;
    self->fd0 = 0;
    self->fd4 = 0x46494F53;
    self->fd8 = 0x6F626A20;
    if (gFiosAllocator[12] == 0) {
        self->f34 = val;
    }
}
