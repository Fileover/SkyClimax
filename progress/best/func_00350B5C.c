typedef struct { void **vtable; u32 unk4; u16 *map; } Obj518CC;
typedef u32 (*Method518CC)(void *, u32, u32);
u32 func_003518CC(Obj518CC *obj, u16 *src, u16 *end, u16 *dst) {
    if (src != end) {
        do {
            u32 idx = ((Method518CC)obj->vtable[12])(obj, *src, 0);
            *dst++ = obj->map[idx];
            src++;
        } while (src != end);
    }
    return (u32)end;
}

typedef struct { void **vtable; } Obj350ED4;
typedef u8 (*Method350ED4)(void *, s32, u32);
u32 func_00350ED4(Obj350ED4 *obj, s32 key, u16 *src, u16 *end) {
    while (src != end) {
        if (((Method350ED4)obj->vtable[2])(obj, (s16)key, *src) == 0) break;
        src++;
    }
    return (u32)src;
}

typedef struct { void **vtable; u8 pad04[0x1c]; u32 f20; u8 pad24[0x2c]; u64 *f50; u64 *f54; } Obj350B5C;
s32 func_00350B5C(Obj350B5C *self) {
    if (((s32 (*)(void *))self->vtable[7])(self) == -1) return -1;
    u64 *a = self->f50;
    u32 *b = (u32 *)self->f20;
    u64 *c = self->f54;
    u64 av = *a;
    u32 bv = *b;
    u64 cv = *c;
    *a = av + 1;
    *b = bv + 2;
    *c = cv + 1;
    return *(u16 *)bv;
}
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
