extern void *D_004CD9D8;
extern u8 D_00559650[];
extern const char STR_0046C188[];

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
} ManagerHolder;

extern ManagerHolder gFiosAllocator;

typedef struct {
    void *vtable;
    u8 pad[0x10c];
    void *field_110;
} RamCache;

void __attribute__((noinline)) func_002EF0A4(RamCache *obj, const char *str) {
    *(volatile int *)obj = (int)str;
}

void __attribute__((noinline)) func_002EDD68(RamCache *obj) {
    *(volatile int *)obj = 0;
}

void func_002EDD68_b(RamCache *obj) __attribute__((alias("func_002EDD68")));

void func_002EF2C8(RamCache *obj) {
    void *handle = obj->field_110;
    obj->vtable = &D_004CD9D8;
    if (__builtin_expect(handle != NULL, 1)) {
        Manager *mgr = gFiosAllocator.mgr;
        mgr->vtable->free(mgr, handle, 0x100c010c, 0, 0);
    }
    if (D_00559650[0] != 0) {
        func_002EDD68(obj);
        return;
    }
    func_002EF0A4(obj, STR_0046C188);
    func_002EDD68_b(obj);
}
