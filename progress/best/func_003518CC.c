typedef struct { u32 vtable; u32 unk4; volatile u32 map; } Obj518CC;
typedef u32 (*Method518CC)(void *, u32, u32);
u32 func_003518CC(Obj518CC *obj, u16 *src, u16 *end, u16 *dst) {
    if (src != end) {
        do {
            s32 base = obj->map;
            int obj32 = (u32)obj;
            unsigned long idx = ((Method518CC)(u64)((u32 *)(u64)obj->vtable)[12])((void *)(u64)obj32, *src, 0);
            u32 off = (idx * 2) & 0x01fffffe;
            src++;
            *dst++ = *(u16 *)(u64)(base + off);
        } while (src != end);
    }
    return (u32)end;
}
typedef struct { u32 vptr; u8 pad04[0x1c]; volatile u32 f20; u8 pad24[0x2c]; volatile u32 f50; volatile u32 f54; } Obj350B5C;
s32 func_00350B5C(Obj350B5C *self) {
    if (((s32 (*)(void *))(u64)((u32 *)(u64)self->vptr)[7])(self) == -1) return -1;
    u32 * volatile a = (u32 *)(u64)self->f50;
    u32 * volatile b = (u32 *)(u64)self->f20;
    u32 * volatile c = (u32 *)(u64)self->f54;
    u64 av = *(volatile u64 *)a;
    u32 bv = *(volatile u32 *)b;
    *(volatile u64 *)a = av + 1;
    u64 cv = *(volatile u64 *)c;
    *b = bv + 2;
    *(volatile u64 *)c = cv + 1;
    return *(volatile u16 *)(u64)bv;
}
extern void func_000F3ED0(void *);
extern void func_002A18D4(void *, void *);
typedef struct { u32 unk0; union { u8 buf[16]; u32 ptr; } bx; u32 size; u32 cap; } Obj3500A8;
void func_003500A8(Obj3500A8 *self, s32 built, u64 newsize) {
    if (built != 0 && self->cap > 15) {
        u8 *ptr = (u8 *)(u64)self->bx.ptr;
        if ((u32)newsize != 0) func_002A18D4(self->bx.buf, ptr);
        func_000F3ED0(ptr);
    }
    self->cap = 15;
    self->size = (u32)newsize;
    self->bx.buf[(u32)newsize] = 0;
}
