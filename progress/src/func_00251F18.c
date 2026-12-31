extern u32 D_004CC920[];

typedef struct S251 S251;
typedef struct {
    void (*fn[14])(S251 *);
    f32 (*fn38)(S251 *, f32);
} VTable251;

struct S251 {
    VTable251 * volatile vptr;
    void *f04;
    void *f08;
    void *f0c;
    void * volatile f10;
    s32 f14;
    volatile f32 f18;
    volatile f32 f1c;
    volatile f32 f20;
    f32 f24;
    u32 f28;
    s32 f2c;
};

void func_00251E90(S251 *s, f32 f) {
    void **p = (void **)s;
    *++p = NULL;
    p[1] = NULL;
    p[2] = NULL;
    s->vptr = (VTable251 *)D_004CC920;
    s->f10 = NULL;
    s->f14 = 0;
    s->f18 = 0.0f;
    s->f1c = 1.0f;
    s->f20 = f;
    s->f24 = f;
    s->f2c = 1;
}

void func_00251F18(S251 *s, f32 a, f32 b) {
    s->f1c = b;
    s->f18 = a;
}

f32 func_00251F44(S251 *s, f32 arg1, s32 force) {
    if (force == 0 && s->f2c == 0) {
        return s->f24;
    }
    s->f24 = s->vptr->fn38(s, arg1);
    return s->f24;
}
