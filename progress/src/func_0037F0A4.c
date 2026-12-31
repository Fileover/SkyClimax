void func_0037F10C(void *a0, u8 *a1) {
    *(u16 *)(a1 + 0x28) |= 1;
    (*(void (*)(void *, void *))(void *)(*(u32 *)((char *)(void *)(*(u32 *)((char *)a0 + 0)) + 0x14)))(a0, a1);
}

typedef struct Iface Iface;

struct IfaceVtbl6 {
    void *funcs[6];
    void (*method)(Iface *);
};

struct Iface {
    struct IfaceVtbl6 *vtbl;
};

typedef struct {
    char pad[0x40];
    Iface *obj;
} Cont37F0A4;

extern void func_002DA914(void *);

void func_0037F0A4(Cont37F0A4 *p) {
    Iface *obj = p->obj;
    if (obj != NULL)
        obj->vtbl->method(obj);
    func_002DA914(p);
}

struct IfaceVtbl4 {
    void *funcs[4];
    u64 (*method)(Iface *, u32);
};

typedef struct {
    struct IfaceVtbl4 *vtbl;
} Iface4;

typedef struct {
    char pad[0x40];
    Iface4 *obj;
} Cont37F048;

u64 func_0037F048(Cont37F048 *p, u32 arg) {
    Iface4 *obj = p->obj;
    u64 ret = 0;
    if (obj != NULL)
        ret = obj->vtbl->method(obj, arg);
    return ret;
}
