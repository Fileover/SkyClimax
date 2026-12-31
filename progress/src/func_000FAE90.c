typedef struct {
    u32 f00;
    u32 f04;
    u32 f08;
    void *f0c;
} B115C8E0_t;

extern B115C8E0_t B_0115C8E0;
extern const char STR_003E5AE0[];
extern void *func_000FD5A0(u32);
extern char *func_000FEC1C(u32);
extern void func_0006BB84(const char *, ...);

volatile int _dummy_f6;
static void __attribute__((noinline)) func_000F6AFC(u32 id, void *obj) {
    _dummy_f6 = id + (int)obj;
}

void func_000F6E48(u32 id) {
    if (id != (u32)-1) {
        void *obj = func_000FD5A0(id);
        if (obj != NULL) {
            func_000F6AFC(id, obj);
        } else {
            func_0006BB84(STR_003E5AE0, id, func_000FEC1C(id));
        }
    }
    B_0115C8E0.f0c = NULL;
    B_0115C8E0.f04 = 0;
}

typedef struct {
    u32 w[7];
} Data1C;

static Data1C B_014127D0;

Data1C *func_000FAE90(Data1C *dst) {
    if (dst != NULL) {
        Data1C *src = &B_014127D0;
        *dst = *src;
        return src;
    }
    return &B_014127D0;
}
