/* identical to func_00150620 (matched), with its names changed by decompdecomp */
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

extern void *vtable_std_locale_facet[];
extern void func_000F3ED0(void *);

void func_0037237C(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = vtable_std_locale_facet;
    func_000F3ED0(d);
}
