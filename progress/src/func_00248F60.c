extern s32 D_004CC5C0[];
extern const char STR_0045FDC0[];
extern void *func_002548A0(void);
extern void func_0020D028(s32, const char *, s32);
extern void func_002AC0A0(void *, s32, u32);

typedef struct {
    u32 x, y, z;
} Vec3;

typedef struct {
    void *vptr;
    u32 b;
    u32 c;
    u32 f0c;
    Vec3 sub1;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    Vec3 sub2;
    Vec3 sub3;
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
    u32 f54;
    u32 f58;
    u32 f5c;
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

s32 __attribute__((noinline, section(".text.stub"))) func_00248EE0(void *a, void *b) {
    *(volatile u32 *)a = (u32)b;
    return 0;
}

u32 __attribute__((noinline, section(".text.stub"))) func_00248F9C(void *a) {
    return *(volatile u32 *)a;
}

s32 func_00248F60(Obj2490 *self, u32 key) {
    return func_00248EE0(self->items[key & 0xff], (void *)key);
}

s32 func_002490F4(Obj2490 *self) {
    u32 count = self->count;
    u32 i;
    u32 max_val = 0;
    u32 best_idx = 0;
    if (count == 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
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

static inline void init_vec3(Vec3 *v) {
    v->x = 0;
    v->y = 0;
    v->z = 0;
}

void func_0024935C(Obj2493 *self, u32 b, u32 c) {
    self->vptr = D_004CC5C0;
    self->b = b;
    self->c = c;
    self->f0c = 0;
    init_vec3(&self->sub1);
    self->f1c = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    init_vec3(&self->sub2);
    init_vec3(&self->sub3);
    self->res = func_002548A0();
}

void func_00249778(Obj2497 *self) {
    Sub2497 *p = self->f14;
    u32 a = p->f54;
    u32 b = p->f58;
    u32 c = p->f5c;
    u32 d = p->f60;
    func_002AC0A0(p, 0, 0x6c);
    p = self->f14;
    self->f34 = 0;
    self->f38 = 0;
    self->f40 = 0;
    self->f44 = 0;
    self->f4c = 0;
    p->f00 = 0;
    p->f04 = 0;
    p->f48 = 1;
    p->f4c = 1;
    p->f50 = 0;
    p->f54 = a;
    p->f58 = b;
    p->f5c = c;
    p->f60 = d;
}
