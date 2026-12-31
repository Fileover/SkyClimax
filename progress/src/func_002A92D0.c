/* identical to func_002A91D0 (matched), with its names changed by decompdecomp */
typedef __builtin_va_list va_list;
#define va_start(v,l) __builtin_va_start(v,l)
#define va_end(v) __builtin_va_end(v)

extern u32 func_002A1414(void *ptr, u32 size, u32 count, void *stream);

void *func_002A92D0(void *stream, void *ptr, u32 count) {
    return (func_002A1414(ptr, 1, count, stream) == count) ? stream : NULL;
}

extern u32 D_00571450;
extern u32 D_004E1C38;
extern u32 D_004E1C48;
extern const u16 *D_005713E4;

void func_002A7CF8(void *);
s32 func_002A95A0(void *, void *, const char *, va_list);
void func_002A7C7C(void *);

s32 func_002A9240(const char *fmt, ...) {
    va_list args;
    s32 ret;

    va_start(args, fmt);
    func_002A7CF8(&D_00571450);
    ret = func_002A95A0(&D_004E1C38, &D_00571450, fmt, args);
    func_002A7C7C(&D_00571450);
    va_end(args);
    return ret;
}

static inline s32 to_lower_2a9078(u8 c) {
    return (D_005713E4[c] & 2) ? (c + 0x20) : c;
}

s32 func_002A9078(const char *s1, const char *s2) {
    for (;;) {
        s8 c1 = *s1++;
        u8 c2 = (u8)*s2++;
        if (to_lower_2a9078((u8)c1) != to_lower_2a9078(c2)) {
            return (to_lower_2a9078((u8)c1) < to_lower_2a9078(c2)) ? -1 : 1;
        }
        if (c1 == 0) {
            return 0;
        }
    }
}

typedef struct {
    char *ptr;
    u32 rem;
} SnprintfState;

s32 func_002A9340(char *buf, u32 size, const char *fmt, ...) {
    va_list args;
    SnprintfState st;
    s32 ret;

    va_start(args, fmt);
    if (size == 0) {
        st.ptr = NULL;
        st.rem = 0;
    } else {
        st.ptr = buf;
        st.rem = size - 1;
    }
    ret = func_002A95A0(&D_004E1C48, &st, fmt, args);
    if (st.ptr != NULL) {
        *st.ptr = '\0';
    }
    va_end(args);
    return ret;
}
