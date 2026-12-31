extern void func_000F3ED0(void *);
extern void func_002A18D4(void *, void *, u32);
typedef struct { u32 unk0; union { u8 buf[16]; u8 *ptr; } bx; u32 size; u32 cap; } Obj3500A8;
void func_003500A8(Obj3500A8 *self, s32 built, u32 newsize) {
    if (built != 0 && self->cap > 15) {
        u8 *ptr = self->bx.ptr;
        if (newsize != 0) func_002A18D4(self->bx.buf, ptr, newsize);
        func_000F3ED0(ptr);
    }
    self->cap = 15;
    self->size = newsize;
    self->bx.buf[newsize] = 0;
}
typedef struct { u32 vptr; u8 pad04[0x1c]; u32 f20; u8 pad24[0x2c]; u32 f50; u32 f54; } Obj350B5C;
s32 func_00350B5C(Obj350B5C *self) {
    if (((s32 (*)(void *))(*(u32 **)(u64)(*(u32 *)self + 0x1c)))(self) == -1) return -1;
    u64 *p50 = (u64 *)(u64)self->f50;
    u32 *p20 = (u32 *)(u64)self->f20;
    u64 *p54 = (u64 *)(u64)self->f54;
    u64 count = *p50;
    u32 pos = *p20;
    u64 limit = *p54;
    *p50 = count + 1;
    u32 result = *(u16 *)(u64)pos;
    *p20 = pos + 2;
    *p54 = limit + 1;
    return result;
}
typedef struct { u32 vtable; } Obj4FDB4;
typedef u8 (*Method4FDB4)(void *, s32, u32);
u32 func_0034FDB4(Obj4FDB4 *obj, s32 key, u16 *src, u16 *end) {
    while (src != end && ((Method4FDB4)((u32 *)(u64)obj->vtable)[2])(obj, (s16)key, *src) == 0) src++;
    return (u32)src;
}
typedef struct { u32 vtable; u32 unk4; u16 *map; } Obj4FD28;
typedef u32 (*Method4FD28)(void *, u32, u32);
s32 func_0034FD28(Obj4FD28 *obj, s16 mask, u32 key) {
    u32 idx = ((Method4FD28)((u32 *)(u64)obj->vtable)[12])(obj, key, 0);
    s16 value = obj->map[idx];
    return (s16)(mask & value) < 0;
}
