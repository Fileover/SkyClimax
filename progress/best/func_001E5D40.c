extern u8 gGameStateBlock[];

typedef struct {
    s32 flags;
    u32 b;
    u32 c;
} PoolEntry;

void func_001E5D40(s32 count, const u32 *ids) {
    if (count <= 0 || ids == NULL) {
        return;
    }
    for (s32 i = count - 1; i >= 0; i--) {
        u32 id = ids[i];
        PoolEntry *e = (PoolEntry *)(gGameStateBlock + (id * 12 + 0x178234));
        if (e->flags < 0) {
            e->flags = 0;
            e->b = 0;
            e->c = 0;
        }
    }
}

void func_001E5F14(s32 count, const u32 *ids) {
    if (count <= 0 || ids == NULL) {
        return;
    }
    for (s32 i = count - 1; i >= 0; i--) {
        u32 id = ids[i];
        PoolEntry *e = (PoolEntry *)(gGameStateBlock + (id * 12 + 0x178234));
        if (e->flags < 0) {
            e->flags = 0;
            e->b = 0;
            e->c = 0;
        }
    }
}
