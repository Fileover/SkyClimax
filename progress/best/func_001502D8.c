extern u64 func_000F4140(u64);
extern void *D_004CA9A8;

typedef struct __attribute__((may_alias)) {
    void *vtable;          /* 0x000 */
    u32 node_next;         /* 0x004 */
    u32 node_prev;         /* 0x008 */
    u32 node_val;          /* 0x00c */
    u32 head;              /* 0x010 */
    u32 count;             /* 0x014 */
    u8 pad18[0x300];       /* 0x018 */
    u32 f318;              /* 0x318 */
    u32 f31c;              /* 0x31c */
    u32 f320;              /* 0x320 */
    u8 f324;               /* 0x324 */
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
