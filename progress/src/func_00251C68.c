extern u32 D_004CC920[];

typedef struct S251 S251;
typedef struct {
    void (*fn[14])(S251 *);
    f32 (*fn38)(S251 *, f32);
} VTable251;

struct S251 {
    VTable251 *vptr;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    f32 f18;
    f32 f1c;
    f32 f20;
    f32 f24;
    u32 f28;
    s32 f2c;
};

void func_00251E90(S251 *s, f32 f) {
    s->vptr = (VTable251 *)D_004CC920;
    s->f04 = 0;
    s->f08 = 0;
    s->f0c = 0;
    s->f10 = 0;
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
    if (force != 0 || s->f2c != 0) {
        s->f24 = s->vptr->fn38(s, arg1);
    }
    return s->f24;
}

void func_00251C68(S251 *s) {
    s->vptr->fn[8](s);
    s->vptr->fn[6](s);
}
