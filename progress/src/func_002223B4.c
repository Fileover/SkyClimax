extern u32 D_004CB3A0[];
extern u32 D_004CB4A8[];
extern void func_002F68B0(u32, s32);

void func_002223A0(u32 *out) {
    *out = (u32)D_004CB3A0;
    *out = (u32)D_004CB4A8;
}

typedef struct Object Object;
typedef struct VTable {
    u32 pad0[4];
    void (*fn_10)(Object *);
    u32 pad1[3];
    void (*fn_20)(Object *);
} VTable;
struct Object { VTable *vtable; };

void func_002223B4(Object *obj, u32 *out) {
    *out = 0;
    obj->vtable->fn_20(obj);
    obj->vtable->fn_10(obj);
}

void func_00222360(void *s) {
    *(u32 *)s = (u32)D_004CB3A0;
    *(u32 *)s = (u32)D_004CB4A8;
    func_002F68B0((u32)s, 0x174);
}

u32 func_00222428(void *p) {
    return (u32)p + 0x5c;
}
