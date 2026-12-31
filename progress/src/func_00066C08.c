typedef struct {
    void *vptr;
    int a;
    int b;
} Base;

typedef union {
    Base base;
    void *vptr;
} Derived;

extern void *D_004C99D8[];
extern void func_000F3ED0(void *);

void func_00066C08(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004C99D8;
    func_000F3ED0(d);
}
