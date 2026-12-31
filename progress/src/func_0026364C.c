extern u32 D_004CCFE0[];

typedef struct {
    u32 vptr;
    unsigned int val;
    u32 b;
    u32 c;
    unsigned long d;
    u32 e;
    u32 f;
    u32 pad;
    u64 g;
    s32 h;
    u32 i;
    u32 j;
    u32 k;
} S;

void func_002635BC(S *s, const u32 *arg1) {
    s->vptr = (u32)&D_004CCFE0;
    s->val = *arg1;
    s->c = 0;
    s->b = 0;
    s->e = 0;
    s->d = 0;
    s->f = 0;
    s->g = 0;
    s->h = 0;
    s->i = 0;
    s->j = 0;
    s->k = 0;
}

s32 func_0026364C(S *s) {
    return (s32)s->j >= (s32)s->i;
}
