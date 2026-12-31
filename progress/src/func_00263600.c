/* identical to func_002635BC (matched), with its names changed by decompdecomp */
extern u32 D_004CCFE0[];

typedef u64 __attribute__((may_alias)) au64;

typedef struct {
    u32 vptr;
    unsigned int val;
    u32 b;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 pad;
    au64 g;
    s32 h;
    u32 i;
    u32 j;
    u32 k;
} S;

void func_00263600(S *s, const u32 *arg1) {
    s->vptr = (u32)&D_004CCFE0;
    s->val = *arg1;
    s->b = 0;
    s->c = 0;
    s->d = 0;
    s->e = 0;
    s->f = 0;
    s->g = 0;
    s->h = 0;
    s->i = 0;
    s->j = 0;
    s->k = 0;
}
