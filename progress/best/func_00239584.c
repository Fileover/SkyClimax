/* ---------- func_00239DEC ---------- */
extern u32 D_004CBD30;
extern u32 D_004CC020;
extern const char *func_0023C844(void);

typedef struct { u32 vtable; } Obj239DEC;

static inline void cleanup_239DEC(Obj239DEC **p) {
    (*p)->vtable = D_004CC020;
}

void func_00239DEC(Obj239DEC *s) {
    {
        Obj239DEC *guard __attribute__((cleanup(cleanup_239DEC))) = s;
        s->vtable = D_004CBD30;
        func_0023C844();
    }
}

/* ---------- shared param ---------- */
typedef struct {
    f32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} ParamCC;

extern u32 func_002394CC(u32, ParamCC *, u32);

u32 func_00239584(u32 a0, u32 a1, u32 a2, u32 a3, f32 f) {
    ParamCC p;
    (void)a2;
    p.f0 = f;
    p.f4 = a3;
    p.f8 = 0x64;
    p.fc = 2;
    return func_002394CC(a0, &p, a1);
}

/* ---------- func_002394CC ---------- */
typedef struct {
    ParamCC p;       /* 0x00 */
    u32 f10;         /* 0x10 */
    u32 f14;         /* 0x14 */
    u8  arr[8];      /* 0x18 */
    u32 f20;         /* 0x20 */
    u32 f24;         /* 0x24 */
} BigCC;

extern f32 D_004EC184;
extern u32 func_0023C1F4(u32, void *, u32);

u32 func_002394CC(u32 a0, ParamCC *param, u32 a1) {
    volatile BigCC b;
    int i;

    b.p.f0 = D_004EC184;
    b.p.f4 = 0x80;
    b.p.f8 = 0x64;
    b.p.fc = 2;
    b.f10 = 0;
    b.f14 = 0;
    for (i = 0; i < 8; i++)
        b.arr[i] = 1;
    b.f20 = 1;
    b.f24 = 1;
    b.p = *param;
    return func_0023C1F4(a0, (void *)&b, a1);
}
