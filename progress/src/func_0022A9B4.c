struct CueInfo {
    u32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    u8 field_10;
};

volatile int _stub_22;
__attribute__((noinline)) s32 func_0022A0F4(void *a, void *b, struct CueInfo *info) {
    _stub_22 = (int)a + (int)b + (int)info;
    return _stub_22;
}

__attribute__((noinline)) s32 func_00229370(void *a, struct CueInfo *b, s32 *c) {
    *c = (int)a;
    return b->field_10 & 1;
}

s32 func_0022A800(void *arg0, void *arg1, s32 *arg2) {
    struct CueInfo local;
    s32 ret = 0;
    *arg2 = 0;
    local.field_0 = 0;
    local.field_4 = 0;
    local.field_8 = 0;
    local.field_c = 0;
    local.field_10 = 0;

    if (func_0022A0F4(arg0, arg1, &local)) {
        ret = func_00229370(arg0, &local, arg2);
    } else {
        *arg2 = -1;
    }
    return ret;
}

u32 func_0022A780(void *a, void *b, s32 *out) {
    *out = 0;
    struct CueInfo info;
    info.field_0 = 0;
    info.field_4 = 0;
    info.field_8 = 0;
    info.field_c = 0;
    info.field_10 = 0;

    if (func_0022A0F4(a, b, &info)) {
        return info.field_8;
    }
    *out = -1;
    return 0;
}

typedef struct {
    u32 pad0;
    void *f4;
} SubA9B4;

typedef struct {
    u8 pad[0x20];
    SubA9B4 *f20;
} ObjA9B4;

extern u32 func_002FA1D8(void *, u32, void *);

u32 func_0022A9B4(ObjA9B4 *self, void *arg1, s32 *out) {
    *out = 0;
    u32 res = func_002FA1D8(self->f20->f4, 0, arg1);
    if ((s32)res == -1) {
        *out = -1;
    }
    return res;
}

extern u32 D_004CB5F0[];
extern void func_002F68B0(void *ptr, u32 size);

__attribute__((noinline)) void func_00229D50(void *s) {
    _stub_22 = (int)s;
}

void func_00229D5C(u32 *this) {
    *this = (u32)D_004CB5F0;
    func_00229D50(this);
    func_002F68B0(this, 0x154);
}
