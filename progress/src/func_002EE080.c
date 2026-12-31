/* identical to func_002EDFC4 (matched), with its names changed by decompdecomp */
extern void *D_004CD9D8;
extern const char D_0046C000[];

typedef struct __attribute__((may_alias)) {
    void *(*alloc)(void *self, u64 size, u32 tag, u32 arg3, u32 arg4);
    void (*free)(void *self, void *ptr, u32 tag, u32 arg3, u32 arg4);
} ManagerVtable;

typedef struct __attribute__((may_alias)) {
    ManagerVtable *vtable;
} Manager;

typedef struct __attribute__((may_alias)) {
    u8 pad[8];
    Manager *mgr;
    u32 pad_c;
    void (*memcpy_fn)(void *dst, void *src, u32 len);
} ManagerHolder;

extern ManagerHolder gFiosAllocator;

typedef struct __attribute__((may_alias)) {
    void *vtable;
    u8 pad_04[0x94];
    u8 sub1[0x18];
    u8 sub2[0x28];
    u8 field_d8;
    u8 pad_d9[3];
    u32 field_dc;
    u32 field_e0;
    void *field_e4;
    u8 pad_e8[0x28];
    u8 *field_110;
} RamCache;

typedef struct __attribute__((may_alias)) {
    u8 pad_00[0x14];
    u32 field_14;
    u32 field_18;
} CacheReq;

typedef struct __attribute__((may_alias)) {
    u8 b[4];
} Arg4;

extern void func_002A18D4(void *, void *, u32);
extern void func_002E9954(const char *, u32, u32, u32);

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

void __attribute__((noinline)) func_002EDE1C(RamCache *obj, void *a1, u32 a2, u32 a3) {
    *(volatile int *)obj = (int)a1 + a2 + a3;
}

void func_002EE080(RamCache *obj, void *a1, u32 a2, u32 a3) {
    func_002EDE1C(obj, a1, a2, a3);
    obj->vtable = &D_004CD9D8;
    u32 size = obj->field_e0 * obj->field_dc;
    Manager *mgr = gFiosAllocator.mgr;
    void *handle = mgr->vtable->alloc(mgr, (u64)size, 0x100c010c, 0, 0);
    obj->field_110 = (u8 *)handle;
    if (__builtin_expect(handle == NULL, 0)) {
        func_002E9954(D_0046C000, obj->field_e0, obj->field_dc, size);
        obj->field_d8 = 1;
    }
}
