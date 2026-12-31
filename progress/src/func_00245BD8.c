typedef struct {
    void *vtable;
    u8 pad4[0xc];
    void *f10;
    u32 f14;
    u64 *f18;
} SpursQ;

extern void *D_004CC4C8[];
extern char STR_0045FB00[];
extern char STR_0045F950[];
extern char STR_0045F920[];

extern void func_002F68B0(SpursQ *, s32);
extern s32 cellSpurs_spursQueuePushBody(void *, const void *, s32);
extern s32 cellSpurs_spursQueuePopBody(void *, void *, s32, s32);
extern void func_0020D1D4(s32, const char *, u32);

void func_00245ABC(SpursQ *p) {
    p->vtable = D_004CC4C8;
    func_002F68B0(p, 0x1c);
}

s32 func_00245BD8(SpursQ *p, u64 a, u64 b, u64 c) {
    u64 *buf = p->f18;
    s32 ret;
    buf[0] = a;
    buf[1] = b;
    buf[2] = c;
    ret = cellSpurs_spursQueuePushBody(p->f10, buf, 1);
    if (ret < 0) {
        func_0020D1D4(0, STR_0045FB00, (u32)ret);
        return 0;
    }
    return 1;
}

s32 func_002455A8(SpursQ *p, u32 *out0, u32 *out1) {
    s32 ret = cellSpurs_spursQueuePopBody(p->f10, p->f18, 0, 0);
    if (ret == (s32)0x80410901) {
        return 0;
    }
    if (ret < 0) {
        func_0020D1D4(0, STR_0045F950, (u32)ret);
        return 0;
    }
    *out0 = (u32)p->f18[0];
    *out1 = (u32)p->f18[1];
    return 1;
}

s32 func_002454F0(SpursQ *p, u32 *out0, u32 *out1) {
    s32 ret = cellSpurs_spursQueuePopBody(p->f10, p->f18, 0, 1);
    if (ret < 0) {
        func_0020D1D4(0, STR_0045F920, (u32)ret);
        return 0;
    }
    *out0 = (u32)p->f18[0];
    *out1 = (u32)p->f18[1];
    return 1;
}
