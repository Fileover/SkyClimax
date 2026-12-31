extern char D_004C9B10[];

typedef struct {
    void *mgr;            /* 0x000 */
    void *vtable;         /* 0x004 */
    u8 rest[0x59c];
} Global93;

extern Global93 B_00C5D448;

typedef struct {
    void *vtable;         /* 0x000 */
    u32 node_next;        /* 0x004 */
    u32 node_prev;        /* 0x008 */
    u32 node_val;         /* 0x00c */
    u32 pad10;            /* 0x010 */
    u32 pad14;            /* 0x014 */
    u32 head;             /* 0x018 */
    u32 count;            /* 0x01c */
} Obj93;

void func_000931B0(s32 init, s32 prio) {
    if (init == 1 && prio == 0xffff) {
        u8 *base = (u8 *)&B_00C5D448;
        u32 *sub = (u32 *)(base + 0x524);
        *(u32 *)(base + 0x20) = 0;
        *(void **)(base + 4) = D_004C9B10;
        u32 *node = (u32 *)(base + 8);
        *(u32 *)(base + 0x1c) = (u32)node;
        sub[1] = 0;
        sub[0] = 0;
        node[1] = (u32)node;
        {
            u32 h = (u32)node;
            *(u32 *)(u64)h = h;
        }
    } else if (init == 0 && prio == 0xffff) {
        B_00C5D448.vtable = D_004C9B10;
    }
}
