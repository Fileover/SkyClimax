/* identical to func_002D99F4 (matched), with its names changed by decompdecomp */
extern char D_004CD8E8[];
extern void ext_helper(void *, void *);
__attribute__((noinline)) void func_002D980C(void *a, void *b) {
    ext_helper(a, b);
}

typedef struct Obj2D99 Obj2D99;
struct Obj2D99 {
    void *vptr;
    u8 pad[0x38];
    Obj2D99 *f3c;
    Obj2D99 *f40;
};

void func_002D9A4C(Obj2D99 *a, void *b, Obj2D99 *c) {
    func_002D980C(a, b);
    a->vptr = D_004CD8E8;
    a->f40 = c;
    if (c != NULL) {
        c->f3c = a;
    }
}
