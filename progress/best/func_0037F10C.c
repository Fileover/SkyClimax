typedef struct { char pad[0x28]; u16 flags; } Arg37F10C;

void func_0037F10C(void *a0, Arg37F10C *a1) {
    a1->flags |= 1;
    (*(void (*)(void *, Arg37F10C *))(void *)(*(u32 *)((char *)a0) + 0x14))(a0, a1);
}

typedef struct Iface Iface;

struct IfaceVtbl4 {
    void *funcs[4];
    u64 (*method)(Iface *);
};

struct Iface {
    struct IfaceVtbl4 *vtbl;
};

typedef struct {
    char pad[0x40];
    Iface *obj;
} Cont37F048;

u64 func_0037F048(Cont37F048 *p) {
    Iface *obj = p->obj;
    u64 ret = 0;
    if (obj != NULL)
        ret = obj->vtbl->method(obj);
    return ret;
}
