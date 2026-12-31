extern void *D_004CDA30;
extern void *D_004CD9D8;
extern const char D_0046C000[];

typedef struct {
    void *(*alloc)(void *self, u64 size, u32 tag, u32 arg3, u32 arg4);
    void (*free)(void *self, void *ptr, u32 tag, u32 arg3, u32 arg4);
} ManagerVtable;

typedef struct {
    ManagerVtable *vtable;
} Manager;

typedef struct {
    u8 pad[8];
    Manager *mgr;
    void (*memcpy_fn)(void *dst, void *src, u32 len);
} ManagerHolder;

extern ManagerHolder gFiosAllocator;

typedef struct {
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

typedef struct {
    u8 pad_00[0x14];
    u32 field_14;
    u32 field_18;
    u8 pad_1c[0x14];
    s64 field_30;
    s64 field_38;
} CacheReq;

typedef struct {
    u32 v;
} Dummy4;

extern void func_002EADC8(void *);
extern void func_002EB3B8(void *);
extern void func_002DA8EC(void *);
extern void func_002A18D4(void *, void *, u32);
extern void func_002E9954(const char *, u32, u32, u32);

void func_002EDD68(RamCache *obj) {
    void *val = obj->field_e4;
    obj->vtable = &D_004CDA30;
    if (val != NULL) {
        Manager *mgr = gFiosAllocator.mgr;
        mgr->vtable->free(mgr, val, 0x100b0103, 0, 0);
    }
    func_002EADC8(&obj->sub2);
    func_002EB3B8(&obj->sub1);
    func_002DA8EC(obj);
}

u32 func_002EDBD0(RamCache *self, Dummy4 unused, u32 blk, void *src, CacheReq *req) {
    u32 len = req->field_14;
    u8 *dst = self->field_110 + blk * self->field_dc;
    if (__builtin_expect(len > 0xfff, 1)) {
        gFiosAllocator.memcpy_fn(dst, src, len);
    } else {
        func_002A18D4(dst, src, len);
    }
    req->field_18 = req->field_14;
    return 1;
}

void __attribute__((noinline)) func_002EDE1C(RamCache *obj) {
    *(volatile int *)obj = 0;
}

void func_002EDFC4(RamCache *obj) {
    func_002EDE1C(obj);
    obj->vtable = &D_004CD9D8;
    u32 size = obj->field_e0 * obj->field_dc;
    Manager *mgr = gFiosAllocator.mgr;
    void *handle = mgr->vtable->alloc(mgr, (u64)size, 0x100c010c, 0, 0);
    obj->field_110 = (u8 *)handle;
    if (handle == NULL) {
        func_002E9954(D_0046C000, obj->field_e0, obj->field_dc, size);
        obj->field_d8 = 1;
    }
}

s32 func_002ED450(RamCache *self, CacheReq *req) {
    s64 len = req->field_38;
    if (__builtin_expect(len <= 0, 0)) {
        return 0;
    }
    s64 block_size = self->field_dc;
    if (__builtin_expect(len >= block_size * 0x7ffffffeLL, 0)) {
        return 0x7fffffff;
    }
    s64 pos = req->field_30;
    return (s32)((pos + len - 1) / block_size - pos / block_size + 1);
}
