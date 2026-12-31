extern u32 B_0115C8E0[];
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
        if (obj == NULL) {
            func_0006BB84(STR_003E5AE0, id, func_000FEC1C(id));
            B_0115C8E0[3] = 0;
            B_0115C8E0[1] = 0;
            return;
        }
        func_000F6AFC(id, obj);
    }
    B_0115C8E0[3] = 0;
    B_0115C8E0[1] = 0;
}

typedef struct {
    u32 w[7];
} Data1C;

extern Data1C B_014127D0;

Data1C *func_000FAE90(Data1C *dst) {
    if (dst != NULL) {
        *dst = B_014127D0;
    }
    return &B_014127D0;
}

typedef struct {
    u8 pad00[0x55c];
    u32 f55c;
    u8 pad560[8];
    s32 f568;
    u8 pad56c[4];
    u32 f570;
    s32 f574;
    u8 pad578[4];
    u32 f57c;
    u32 f580;
    u8 pad584[8];
    u32 f58c;
} ObjF2C00;

extern u32 func_001B7694(void *);

void func_000F2C00(ObjF2C00 *self) {
    u32 dt = func_001B7694(&self->f58c);
    self->f57c += dt;
    self->f580 += dt;
    self->f55c = 0;
    if (self->f568 > 0) {
        self->f568--;
    }
    if (self->f574 > 0) {
        self->f574--;
        if (self->f580 >= self->f570) {
            self->f574 = 0;
        }
    }
}

extern u32 D_004D2CC0[];
extern u32 D_004D2E98[];
extern u32 D_004D2EA0[];
extern u32 D_004D2EF8[];
extern void *func_001B98E4(s32, s32, s32);
extern void func_001B81E8(void *, void *, void *, void *, void *);
extern void func_001B8534(void *, s32);

void func_000F2B98(void) {
    void *p = func_001B98E4(0x1f, 0x744, 1);
    func_001B81E8(p, D_004D2EA0, D_004D2E98, D_004D2EF8, D_004D2CC0);
    func_001B8534(p, 1);
}
