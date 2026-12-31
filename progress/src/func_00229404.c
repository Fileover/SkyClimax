/* identical to func_002293C0 (matched), with its names changed by decompdecomp */
extern void dd_ext(void);

typedef struct {
    u8 pad[0x3c];
    u32 val3c;
    u32 val40;
} Obj93C0;

__attribute__((noinline)) void *func_002293AC(Obj93C0 *a, void *c) {
    dd_ext();
    return NULL;
}

u32 func_00229404(Obj93C0 *a, void **out, void *c) {
    *out = func_002293AC(a, c);
    return a->val40;
}

u32 func_00229448(Obj93C0 *a, void **out, void *c) {
    *out = func_002293AC(a, c);
    return a->val3c;
}
