/* identical to func_00167F54 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad[0xa6c];
    s32 field;
} S167;

extern void func_0016D368(int, f32);
void func_00167FC4(S167 *s) {
    if (s) {
        func_0016D368(s->field, 0.0f);
    }
}

extern u32 func_0016C89C(int, int);
u32 func_00167F10(S167 *s, int a) {
    u32 r = 0;
    if (s) {
        r = func_0016C89C(s->field, a);
    }
    return r;
}

extern s32 func_0016D83C(int);
s32 func_001680F0(S167 *s) {
    s32 r = -1;
    if (s) {
        r = func_0016D83C(s->field);
    }
    return r;
}

typedef struct {
    u8 pad[0x284];
    f32 f284;
} S167D;

extern void func_0014F1E0(void *, void *, f32);
void *func_00167DA4(S167D *s, int unused, void *p) {
    if (s) {
        func_0014F1E0(p, p, s->f284);
    }
    return p;
}
