/* identical to func_0021A5F8 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[0x18];
    u32 state;
} CriFsInstaller;

extern void _stub_ext(void *);
__attribute__((noinline)) s32 func_0021A588(CriFsInstaller *self) {
    _stub_ext(self);
    return 0;
}

void func_0021A610(void *obj) {
    CriFsInstaller *self = (CriFsInstaller *)obj;
    if (self->state == 0) {
        func_0021A588(self);
    }
}
