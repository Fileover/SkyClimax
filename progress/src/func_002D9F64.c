extern void func_0037F1BC(void *);
extern void func_002EAC54(void *);
extern void func_002EAD0C(void *);

volatile int g_stub;

__attribute__((noinline)) void func_002D980C(void *a, void *b) {
    g_stub = (int)(long)a + (int)(long)b;
}

__attribute__((noinline)) void *func_002D9EDC(void *self, u32 *out) {
    g_stub = 1;
    *out = 0;
    return 0;
}

extern void *D_004CD8E8[];

/* ---------------- func_002D9A4C ---------------- */
typedef struct Obj2D9A4C Obj2D9A4C;
struct Obj2D9A4C {
    void *vptr;        /* 0x00 */
    u8 pad[0x38];      /* 0x04..0x3b */
    Obj2D9A4C *f3c;    /* 0x3c */
    void *f40;         /* 0x40 */
};

void func_002D9A4C(Obj2D9A4C *self, void *arg, Obj2D9A4C *parent) {
    func_002D980C(self, arg);
    self->f40 = parent;
    self->vptr = D_004CD8E8;
    if (parent != NULL) {
        parent->f3c = self;
    }
}

/* ---------------- func_002D94BC ---------------- */
void func_002D94BC(void *self, u32 *a, u32 *b) {
    func_0037F1BC(self);
    if (a != NULL) {
        *a = *(u32 *)((u8 *)self + 0x50);
    }
    if (b != NULL) {
        *b = *(u32 *)((u8 *)self + 0x58);
    }
}

/* ---------------- func_002D9F64 ---------------- */
typedef struct {
    u8 pad0[0x10];
    u8 lock[0x4c];
    void *f5c;
    u32 f60;
} Obj2D9E;

s32 func_002D9F64(Obj2D9E *self, u32 a1, u32 a2) {
    u32 local;
    void *fp;
    s32 r;

    func_0037F1BC(self);
    local = 0;
    fp = func_002D9EDC(self, &local);
    if (fp != NULL) {
        r = ((s32 (*)(u32, Obj2D9E *, u8, u32))fp)(local, self, (u8)a1, (u32)a2);
    } else {
        r = 0x8001070C;
    }
    return r;
}

/* ---------------- func_002DA000 ---------------- */
typedef struct Obj2DA000 Obj2DA000;
struct Obj2DA000 {
    u8 pad0[0x10];      /* 0x00 */
    u8 lock[0x2c];      /* 0x10..0x3b */
    Obj2DA000 *f3c;     /* 0x3c */
    void *f40;          /* 0x40 */
    void *f44;          /* 0x44 */
};

void *func_002DA000(Obj2DA000 *self) {
    void *x;
    Obj2DA000 *next;

    func_0037F1BC(self);
    func_002EAD0C(self->lock);
    x = self->f44;
    if (x != NULL) {
        func_002EAC54(self->lock);
        return x;
    }
    next = self->f3c;
    if (next != NULL) {
        func_002EAC54(self->lock);
        return func_002DA000(next);
    }
    func_002EAC54(self->lock);
    return x;
}
