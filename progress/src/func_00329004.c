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

extern void *D_004CADA0[];
extern void func_000F3ED0(void *);

void func_00329004(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CADA0;
    func_000F3ED0(d);
}
