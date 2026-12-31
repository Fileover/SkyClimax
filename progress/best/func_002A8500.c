typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} MbState2A8;

static __thread u8 tls_pad[0x100];
static __thread s32 tls_errno;

void *func_002A81B0(void) {
    return &tls_errno;
}

extern s32 func_002A8500(u8 *, u16, MbState2A8 *);

s32 func_002A81C0(s32 wc) {
    u8 buf[4];
    MbState2A8 st;
    if (wc == -1) {
        return -1;
    }
    st.h6 = 0;
    st.w0 = 0;
    st.h4 = 0;
    if (func_002A8500(buf, (u16)wc, &st) != 1) {
        return -1;
    }
    return buf[0];
}

extern s32 dummy_ext2A8(u8 *, u16, MbState2A8 *, void *, void *);
__attribute__((noinline)) s32 func_002A8224(u8 *s, u16 wc, MbState2A8 *ps, void *cvt, void *err) {
    return dummy_ext2A8(s, wc, ps, cvt, err);
}

s32 func_002A8500(u8 *s, u16 wc, MbState2A8 *ps) {
    return func_002A8224(s, wc, ps, tls_pad, s ? &tls_errno : NULL);
}
