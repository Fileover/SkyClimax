extern void func_00010534(void);
void func_0037F3FC(void) { func_00010534(); }

typedef struct {
    char pad[0xd4];
    u32 f;
} Thing37F1E4;

s32 func_0037F1E4(Thing37F1E4 *p) {
    s32 v = 0;
    if (__builtin_expect(p != NULL, 1)) {
        v = (s32)((__builtin_clz(p->f ^ 0x46494f53u) & 0xffffffffu) >> 5);
    }
    return v;
}

typedef struct CriInterface CriInterface;

struct CriInterfaceVtbl {
    void *funcs[3];
    u32 (*method)(CriInterface *, u32);
};

struct CriInterface {
    struct CriInterfaceVtbl *vtbl;
};

typedef struct {
    char pad[0x40];
    CriInterface *obj;
} CriThing37F15C;

u32 func_0037F15C(CriThing37F15C *thing, u32 arg) {
    CriInterface *obj = thing->obj;
    u32 ret = 0;

    if (obj != NULL) {
        ret = obj->vtbl->method(obj, arg);
    }
    return ret;
}
