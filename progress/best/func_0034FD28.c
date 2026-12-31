typedef struct { u32 vtable; } Obj4FDB4;
typedef u8 (*Method4FDB4)(void *, s32, u32);
u32 func_0034FDB4(Obj4FDB4 *obj, s32 key, u16 *src, u16 *end) {
    if (src == end) return (u32)src;
    for (;;) {
        u32 result = ((Method4FDB4)((u32 *)obj->vtable)[2])(obj, (s16)key, *src);
        if ((result & 0xff) != 0) break;
        src++;
        if (src == end) break;
    }
    return (u32)src;
}
typedef struct { u32 vtable; u32 unk4; u16 *map; } Obj4FD28;
typedef u32 (*Method4FD28)(void *, u32, u32);
s32 func_0034FD28(Obj4FD28 *obj, s16 mask, u32 key) {
    u32 idx = ((Method4FD28)((u32 *)obj->vtable)[12])(obj, key, 0);
    u16 word = *((u16 *)((u8 *)obj + 8) + idx);
    s32 val = (s16)(mask & word);
    s32 sign = val >> 31;
    return ((sign ^ val) - sign) < 0;
}
