typedef struct { u32 vtable; u32 unk4; u32 map; } Obj518CC;
typedef u32 (*Method518CC)(void *, u32, u32);
u32 func_003518CC(Obj518CC *obj, u16 *src, u16 *end, u16 *dst) {
    if (src != end) {
        do {
            unsigned long idx = ((Method518CC)(u64)((u32 *)(u64)obj->vtable)[12])((void *)obj, *src, 0);
            u32 base = obj->map;
            u32 off = (idx * 2) & 0x01fffffe;
            *dst++ = *(u16 *)(u64)(base + off);
            src++;
        } while (src != end);
    }
    return (u32)end;
}
typedef struct { u32 vptr; u8 pad04[0x1c]; u32 f20; u8 pad24[0x2c]; u32 f50; u32 f54; } Obj350B5C;
s32 func_00350B5C(Obj350B5C *self) {
    if (((s32 (*)(void *))(u64)((u32 *)(u64)self->vptr)[7])(self) == -1) return -1;
    u64 *a = (u64 *)(u64)self->f50;
    u32 *b = (u32 *)(u64)self->f20;
    u64 *c = (u64 *)(u64)self->f54;
    u64 av = *a;
    unsigned int bv = *b;
    u64 cv = *c;
    *a = av + 1;
    *b = bv + 2;
    *c = cv + 1;
    return *(u16 *)(u64)bv;
}
extern void func_000F3ED0(void *);
extern void func_002A18D4(void *, void *);
typedef struct { u32 unk0; union { u8 buf[16]; u32 ptr; } bx; u32 size; u32 cap; } Obj3500A8;
void func_003500A8(Obj3500A8 *self, s32 built, u32 newsize) {
    if (built != 0 && self->cap > 15) {
        u8 *ptr = (u8 *)(u64)self->bx.ptr;
        if (newsize != 0) func_002A18D4(self->bx.buf, ptr);
        func_000F3ED0(ptr);
    }
    self->cap = 15;
    u32 addr = (u32)self + newsize;
    self->size = newsize;
    *(u8 *)(u64)addr = 0;
}
