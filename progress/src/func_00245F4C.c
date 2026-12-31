/* identical to func_00245ABC (matched), with its names changed by decompdecomp */
typedef struct {
    void *vptr;
    int a;
    int b;
} Base;

typedef union {
    Base base;
    void *vptr;
} Derived;

extern void *D_004CC4E8[];
extern void *D_004CC4E8[];
extern void *D_004CBDC8[];
void func_002F68B0(void *, int);

void func_00245F4C(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CC4E8;
    func_002F68B0(d, 0x1c);
}

void func_002453CC(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CC4E8;
    func_002F68B0(d, 0x14);
}

void func_00245398(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CC4E8;
    func_002F68B0(d, 0x18);
}

void func_00244650(Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CBDC8;
    func_002F68B0(d, 0xd0);
}
