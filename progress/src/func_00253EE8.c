/* identical to func_00251E90 (matched), with its names changed by decompdecomp */
extern u32 D_004CC920[];

typedef struct {
    void * volatile vptr;
    void *f04;
    void *f08;
    void *f0c;
    void * volatile f10;
    s32 f14;
    f32 f18;
    f32 f1c;
    volatile f32 f20;
    f32 f24;
    u32 f28;
    s32 f2c;
} S251;

void func_00253EE8(S251 *s, f32 f) {
    void **p = (void **)s;
    *++p = NULL;
    p[1] = NULL;
    p[2] = NULL;
    s->vptr = D_004CC920;
    s->f10 = NULL;
    s->f14 = 0;
    s->f18 = 0.0f;
    s->f1c = 1.0f;
    s->f20 = f;
    s->f24 = f;
    s->f2c = 1;
}
