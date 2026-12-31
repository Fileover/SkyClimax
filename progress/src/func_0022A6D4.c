extern const char STR_0045CAD8[];
extern void func_0020D1D4(u32, const char *, u32);
extern u32 func_002519F0(void *);
extern void func_00251A00(void *, u32, u32);

typedef struct CueObj CueObj;
typedef struct {
    void *pad[0x1f];
    u32 (*method7c)(CueObj *, u32, s32 *);
} CueVTable;

struct CueObj {
    CueVTable *vtable;
    u8 pad04[0x28];
    u32 count;      /* 0x2c */
    void **items;   /* 0x30 */
};

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u8 f10;
} CueInfo;

__attribute__((noinline))
void *func_00229DC0(CueObj *self, u32 idx) {
    void **items = self->items;
    if (items != NULL && idx < self->count) {
        return items[idx];
    }
    func_0020D1D4(0, STR_0045CAD8, idx);
    return NULL;
}

extern s32 ext_helper(void *, void *, void *);
__attribute__((noinline))
s32 func_0022A0F4(CueObj *self, void *name, CueInfo *info) {
    return ext_helper(self, name, info);
}

u32 func_0022A25C(CueObj *self, u32 idx, s32 *err) {
    void *p = func_00229DC0(self, idx);
    if (p == NULL) {
        *err = -1;
        return 0;
    }
    return func_002519F0(p);
}

void func_0022A38C(CueObj *self, u32 idx, u32 arg2, u32 arg3, s32 *err) {
    void *p = func_00229DC0(self, idx);
    if (p == NULL) {
        *err = -1;
        return;
    }
    func_00251A00(p, arg2, arg3);
}

u32 func_0022A6D4(CueObj *self, void *name, s32 *err) {
    CueInfo info;
    *err = 0;
    info.f0 = 0;
    info.f4 = 0;
    info.f8 = 0;
    info.fc = 0;
    info.f10 = 0;
    if (func_0022A0F4(self, name, &info) == 0) {
        *err = -1;
        return (u32)-1;
    }
    return self->vtable->method7c(self, info.f8, err);
}
