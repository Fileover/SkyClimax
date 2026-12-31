extern void *D_004CD9D8;
extern u8 D_00559650[];
extern const char STR_0046C188[];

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
} ManagerHolder;

extern ManagerHolder gFiosAllocator;

typedef struct __attribute__((may_alias)) {
    void *vtable;
    u8 pad[0x10c];
    void *field_110;
} RamCache;

typedef struct {
    u8 pad[0x4c];
    u16 flags;
} Req4c;

typedef struct {
    char name[0x100];
    u64 f100;
    u64 f108;
} LookupArg;

extern void func_002D8E30(char *, const char *, u32);

void __attribute__((noinline)) func_002EF0A4(RamCache *obj, const char *str) {
    *(volatile int *)obj = (int)str;
}

void __attribute__((noinline)) func_002EDD68(RamCache *obj) {
    *(volatile int *)obj = 0;
}

u8 __attribute__((noinline)) func_002EE8D8(void *self, LookupArg *arg) {
    return (u8)(u32)self + (u8)arg->f100;
}

void func_002EF2C8(RamCache *obj) {
    void *handle = obj->field_110;
    obj->vtable = &D_004CD9D8;
    if (__builtin_expect(handle != NULL, 1)) {
        Manager *mgr = gFiosAllocator.mgr;
        mgr->vtable->free(mgr, handle, 0x100c010c, 0, 0);
    }
    if (!D_00559650[0]) {
        func_002EF0A4(obj, STR_0046C188);
    }
    func_002EDD68(obj);
}

u8 func_002EEA98(void *self, const char *name, u64 a2, u64 a3) {
    LookupArg arg;
    func_002D8E30(arg.name, name, 0x100);
    arg.f100 = a2;
    arg.f108 = a3;
    return func_002EE8D8(self, &arg);
}

u8 func_002ED440(void *self, Req4c *req) {
    return (req->flags & 8) == 0;
}

s32 func_002ED3EC(void *self, Req4c *req, s32 a2, s32 a3) {
    if (req->flags & 4) {
        return 0;
    }
    if (a3 <= 2) {
        return 1;
    }
    if (a3 <= a2 + 1) {
        return 1;
    }
    return 0;
}
