extern s32 D_004CC5C0[];
extern const char STR_0045FDC0[];
extern void *func_002548A0(void);
extern void func_0020D028(s32, const char *, s32);
extern void func_002AC0A0(void *, s32, u32);

typedef struct {
    void *x;
    void *y;
    u32 z;
} ListHead;

typedef struct {
    void *vptr;
    u32 b;
    u32 c;
    u32 f0c;
    ListHead sub1;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    ListHead sub2;
    ListHead sub3;
    void *res;
} Obj2493;

typedef struct {
    u8 pad00[0x10];
    void **items;
    u32 count;
} Obj2490;

typedef struct {
    u32 f00;
    u32 f04;
    u8 pad08[0x40];
    u32 f48;
    u32 f4c;
    u32 f50;
    void *f54;
    u32 f58;
    void *f5c;
    u32 f60;
    u8 pad64[8];
} Sub2497;

typedef struct {
    u8 pad00[0x14];
    Sub2497 *f14;
    u8 pad18[0x1c];
    u32 f34;
    u32 f38;
    u32 f3c;
    u32 f40;
    u32 f44;
    u32 f48;
    u32 f4c;
} Obj2497;

u32 __attribute__((noinline, pure, section(".text.stub"))) func_00248F9C(void *a) {
    return ((u32 *)a)[3];
}

s32 func_002490F4(Obj2490 *self) {
    u32 max_val = 0;
    u32 best_idx = 0;
    u32 i;
    for (i = 0; i < self->count; i++) {
        u32 val = func_00248F9C(self->items[i]);
        if (val > max_val) {
            max_val = val;
            best_idx = i;
        }
    }
    if (best_idx > 0xfe) {
        func_0020D028(0, STR_0045FDC0, -1);
    }
    return (u8)best_idx;
}

static inline void init_lh(ListHead *v) {
    v->z = 0;
    v->y = NULL;
    v->x = NULL;
}

void func_0024935C(Obj2493 *self, u32 b, u32 c) {
    self->vptr = D_004CC5C0;
    self->c = c;
    init_lh(&self->sub1);
    init_lh(&self->sub2);
    {
        ListHead *s3 = &self->sub3;
        s3->z = 0;
        self->f0c = 0;
        self->f1c = 0;
        self->f20 = 0;
        self->f24 = 0;
        self->f28 = 0;
        s3->x = NULL;
        s3->y = NULL;
    }
    self->b = b;
    self->res = func_002548A0();
}

void func_00249778(Obj2497 *self) {
    Sub2497 *p = self->f14;
    void *f54 = p->f54;
    void *f5c = p->f5c;
    u32 f58 = p->f58;
    u32 f60 = p->f60;
    func_002AC0A0(p, 0, 0x6c);
    p = self->f14;
    self->f34 = 0;
    self->f38 = 0;
    p->f54 = f54;
    p->f5c = f5c;
    p->f58 = f58;
    p->f60 = f60;
    p->f00 = 0;
    self->f40 = 0;
    self->f44 = 0;
    p->f50 = 0;
    p->f04 = 0;
    p->f48 = 1;
    p->f4c = 1;
    self->f4c = 0;
}
