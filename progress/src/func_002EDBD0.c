typedef struct {
    u8 pad[8];
    void *mgr;
    u32 pad_c;
    void (*memcpy_fn)(void *dst, void *src, u32 len);
} ManagerHolder;

extern ManagerHolder gFiosAllocator;

typedef struct {
    u8 pad_00[0xdc];
    u32 field_dc;
    u8 pad_e0[0x30];
    u8 *field_110;
} RamCache;

typedef struct {
    u8 pad_00[0x14];
    u32 field_14;
    u32 field_18;
} CacheReq;

typedef struct {
    u16 a;
    u16 b;
} Arg4;

extern void func_002A18D4(void *, void *, u32);

u32 func_002EDBD0(RamCache *self, Arg4 unused, u32 blk, void *src, CacheReq *req) {
    u32 len = req->field_14;
    u32 off = blk * self->field_dc;
    u8 *dst = self->field_110 + off;
    if (__builtin_expect(len > 0xfff, 1)) {
        gFiosAllocator.memcpy_fn(dst, src, len);
    } else {
        func_002A18D4(dst, src, len);
    }
    req->field_18 = req->field_14;
    return 1;
}
