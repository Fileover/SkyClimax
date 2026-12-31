extern u32 *B_016DABF8;
extern void func_002F68B0(void *, int);
extern void *D_004CB900[];

typedef struct DListObj { u32 *vtable; u32 pad[4]; u32 next; } DListObj;
typedef struct DListContainer { u8 pad[0x38]; u32 child; } DListContainer;

void func_0022D888(void *self, u32 arg, u32 *out) {
    u32 obj = ((DListContainer *)self)->child;
    u32 *vtable = *(u32 **)obj;
    *out = 0;
    ((void (*)(u32, u32, u32 *))vtable[5])(obj, arg, out);
    if (*out == 0) {
        obj = ((DListContainer *)self)->child;
        vtable = *(u32 **)obj;
        ((void (*)(u32, u32 *))vtable[12])(obj, out);
    }
}

void func_0022D7EC(void *self, u32 arg, u32 *out) {
    u32 obj = ((DListContainer *)self)->child;
    u32 *vtable = *(u32 **)obj;
    *out = 0;
    ((void (*)(u32, u32, u32 *))vtable[2])(obj, arg, out);
    if (*out == 0) {
        obj = ((DListContainer *)self)->child;
        vtable = *(u32 **)obj;
        ((void (*)(u32, u32 *))vtable[12])(obj, out);
    }
}

void func_0022D73C(u32 *out) {
    u32 node = *B_016DABF8;
    u32 obj;
    *out = 0;
    for (obj = node ? node - 0x10 : 0; obj != 0;
         obj = *(u32 *)(obj + 0x14) ? *(u32 *)(obj + 0x14) - 0x10 : 0) {
        u32 *p = (u32 *)obj;
        ((void (*)(u32, u32 *))(*(u32 **)p[0])[13])(obj, out);
    }
}

typedef union { struct { void *vptr; int a; int b; } base; void *vptr; } D6Derived;
void func_0022D6CC(D6Derived *d) {
    d->vptr = NULL;
    d->base.vptr = D_004CB900;
    func_002F68B0(d, 8);
}
