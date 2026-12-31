/* identical to func_00066C08 (matched), with its names changed by decompdecomp */
typedef struct {
    void *vptr;
    int a;
    int b;
} Base;

typedef union {
    Base base;
    void *vptr;
} Derived;

extern void *D_004CB0F8[];
extern void func_000F3ED0(void *);

void func_00332090(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CB0F8;
    func_000F3ED0(d);
}
