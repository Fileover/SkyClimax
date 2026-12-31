typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} MbState2A8;

extern s32 func_002A8500(u8 *, u16, MbState2A8 *);

s32 func_002A81C0(s32 wc) {
    u8 buf[4];
    MbState2A8 st;
    if (wc == -1) {
        return -1;
    }
    st.w0 = 0;
    st.h4 = 0;
    st.h6 = 0;
    if (func_002A8500(buf, (u16)wc, &st) != 1) {
        return -1;
    }
    return buf[0];
}
