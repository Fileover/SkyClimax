int func_002B13F4(u16 *, u8 *, s32, void *, u32);
s32 func_00351A10(void *obj, u8 ch) {
    struct { u8 c; u8 pad; u16 out; u32 a; u16 b; u16 d; } l;
    l.c = ch; l.a = 0; l.b = 0; l.d = 0;
    if (func_002B13F4(&l.out, &l.c, 1, &l.a, *(u32 *)((u8 *)obj + 0x18)) > 0)
        return l.out;
    return -1;
}

int func_002A8224(u8 *, u32, u32 *, u32, u32);
s32 func_0035198C(void *obj, u32 arg, s8 fallback) {
    struct { u8 out; u8 pad[3]; u32 a; u16 b; u16 c; } l;
    l.a = 0; l.b = 0; l.c = 0;
    if (func_002A8224(&l.out, arg, &l.a, *(u32 *)((u8 *)obj + 0x18), *(u32 *)((u8 *)obj + 4)) == 1) return (s8)l.out;
    return fallback;
}

typedef struct { void **vtable; u32 pad0; u32 pad1; u32 *map; } Obj518CC;
typedef s32 (*Method518CC)(void *, u32, u32);
u32 func_003518CC(Obj518CC *obj, u16 *src, u16 *end, u16 *dst) {
    if (src != end) {
        u32 *map = obj->map;
        do {
            u32 idx = ((Method518CC)obj->vtable[12])(obj, *src++, 0);
            *dst++ = *(u16 *)((u8 *)map + (idx << 1));
        } while (src != end);
    }
    return (u32)end;
}
