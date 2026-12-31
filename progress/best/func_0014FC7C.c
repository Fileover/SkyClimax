extern u64 func_000F4140(u64);
extern void *D_004CA9A8;

typedef struct __attribute__((may_alias)) {
    void *vtable;
    u32 node_next;
    u32 node_prev;
    u32 node_val;
    u32 head;
    u32 count;
    u8 pad18[0x300];
    u32 f318;
    u32 f31c;
    u32 f320;
    u8 f324;
} MgrObj;

typedef struct __attribute__((may_alias)) {
    u32 ptr;
    s32 refCount;
    s32 pad;
} Struct_B_014BCAF4;

extern Struct_B_014BCAF4 B_014BCAF4;

void func_001502D8(void) {
    if (B_014BCAF4.refCount == 0) {
        u64 raw = func_000F4140(0x328);
        MgrObj *obj = (MgrObj *)(u32)raw;
        u32 *sub = (u32 *)(u32)(raw + 0x318);
        u32 *node = (u32 *)(raw + 4);
        obj->vtable = &D_004CA9A8;
        sub[0] = 0;
        sub[1] = 0;
        obj->head = (u32)node;
        obj->count = 0;
        node[1] = (u32)node;
        {
            u32 h = obj->head;
            *(u32 *)(u64)h = h;
        }
        obj->f320 = 0;
        obj->f324 = 0;
        B_014BCAF4.ptr = (u32)raw;
    }
    B_014BCAF4.refCount++;
}

typedef struct {
    u32 vtable;
    u32 f4;
    u32 f8;
    s32 f0c;
    s32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
} ObjFC7C;

void func_0014FC7C(ObjFC7C *self) {
    s32 st = self->f10;
    if ((u32)(st - 2) <= 1) {
        self->f1c = 1;
        return;
    }
    if ((u32)(st - 1) <= 1) {
        self->f1c = 3;
        return;
    }
    if (st == 1) {
        self->f1c = 2;
        return;
    } else if (st == 3) {
        self->f1c = 2;
        return;
    }
    if (st != 0) {
        self->f18 = 3;
        self->f1c = 1;
    }
}
