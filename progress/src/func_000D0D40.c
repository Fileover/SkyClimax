/* identical to func_000D0D00 (matched), with its names changed by decompdecomp */
extern u32 D_004CA4C0[];
extern void *func_000F4140(u32);

typedef struct __attribute__((may_alias)) {
    void *vptr;
} ObjD00;

typedef struct __attribute__((may_alias)) {
    u8 pad[0x18];
    ObjD00 *obj;
} HolderD00;

void func_000D0D40(HolderD00 *p) {
    ObjD00 *obj = (ObjD00 *)func_000F4140(4);
    obj->vptr = D_004CA4C0;
    p->obj = obj;
}

extern u8 func_001B8AA4(s32);

typedef struct {
    u32 pad;
    u32 slots[4];
} Sub1140990;

typedef struct {
    u8 pad[0x20];
    Sub1140990 sub;
} B1140990;

extern B1140990 B_01140990;

void func_000D19B4(u32 arg) {
    s32 idx;
    if (arg == 0)
        return;
    if (func_001B8AA4(0x33) == 0)
        return;
    if (B_01140990.sub.slots[0] == 0) {
        idx = 0;
    } else if (B_01140990.sub.slots[1] == 0) {
        idx = 1;
    } else if (B_01140990.sub.slots[2] == 0) {
        idx = 2;
    } else if (B_01140990.sub.slots[3] == 0) {
        idx = 3;
    } else {
        return;
    }
    B_01140990.sub.slots[idx] = arg;
}
