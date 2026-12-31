extern u32 D_004CC1B0[];
extern u32 D_004CC358[];
extern char STR_0045ED20[];
extern void func_0023C71C(void *, void *);
extern void func_0023C680(void *, void *);
extern void func_0023C654(void *, void *);
extern void func_0023C6E8(void *, void *);
extern void func_0020D1E0(u32, const char *);

typedef struct {
    volatile u32 vptr;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
} ObjC84;

void func_00240C84(ObjC84 *s, u32 a, u32 b) {
    s->vptr = (u32)&D_004CC1B0;
    s->f8 = 0;
    s->fc = 0;
    s->f18 = a;
    s->f28 = 0;
    s->f4 = b;
    s->vptr = (u32)&D_004CC358;
    s->f10 = 0;
    s->f14 = 0;
    s->f1c = 0;
    s->f20 = 0;
    s->f24 = 0;
}

typedef struct {
    u8 pad[0x51b0];
    void *f51b0;
    void *f51b4;
    u32 pad51b8;
    void *f51bc;
} Obj41A;

void func_00241A8C(Obj41A *self) {
    func_0023C71C(self->f51bc, self->f51b4);
    func_0023C680(self->f51bc, self->f51b0);
    self->f51bc = NULL;
}

void func_00241ADC(Obj41A *self, u32 arg) {
    if (self->f51bc != NULL) {
        for (;;) {}
    }
    self->f51bc = (void *)arg;
    func_0023C654((void *)arg, self->f51b0);
    func_0023C6E8(self->f51bc, self->f51b4);
}

typedef struct {
    u8 pad[0x40];
    f32 f40[8];
} ObjF89C;

f32 func_0023F89C(ObjF89C *self, s32 idx) {
    if (idx < 0 || idx >= 8) {
        func_0020D1E0(0, STR_0045ED20);
        return 0.0f;
    }
    return self->f40[idx];
}
