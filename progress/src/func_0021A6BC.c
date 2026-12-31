typedef struct {
    u8 pad00[8];
    void *unk8;
    u8 pad0C[0x18 - 0xC];
    u32 state;
    u8 pad1C[0x74 - 0x1C];
    u32 unk74;
} CriFsInstaller;

extern CriFsInstaller *B_016DA4C0[];
extern const char STR_0045AB00[];
extern const char STR_0045AB10[];
extern void func_002F7A18(void *);
extern void func_0020D028(u32, const char *, s32);
extern void func_0020D1E0(u32, const char *);
extern void _stub_ext(void *);

__attribute__((noinline)) void func_00219DE0(CriFsInstaller *self) {
    _stub_ext(self);
}

__attribute__((noinline)) s32 func_0021A588(CriFsInstaller *self) {
    switch (self->state) {
        case 0:
            func_002F7A18(self->unk8);
            return 0;
        case 1:
        case 2:
            func_00219DE0(self);
            return 0;
        default:
            return 0;
    }
}

void func_0021A5F8(CriFsInstaller *self) {
    if (self->state == 0) {
        func_0021A588(self);
    }
}

s32 func_0021A628(CriFsInstaller *self) {
    if (self == NULL) {
        func_0020D028(0, STR_0045AB00, -2);
        return -2;
    }
    if (self->state == 0 || self->state == 2) {
        self->state = 0;
        return 0;
    }
    self->unk74 = 1;
    func_0021A588(B_016DA4C0[0]);
    return 0;
}

s32 func_0021A6BC(void) {
    CriFsInstaller *p = B_016DA4C0[0];
    if (p == NULL) {
        func_0020D1E0(0, STR_0045AB10);
        return -1;
    }
    return func_0021A588(p);
}
