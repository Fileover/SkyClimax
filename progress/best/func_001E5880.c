extern char gGameStateBlock[];

typedef struct {
    u32 flags;
    u32 b;
    u32 c;
} PoolEntry;

s32 func_001E5880(s32 id) {
    u32 i = id - 1;
    if (i <= 30) {
        u32 addr = (u32)gGameStateBlock + (i * 12 + 0x178240);
        return (*(u32 *)(u64)addr) >> 31;
    }
    return 0;
}

void func_001E5D40(s32 count, const u32 *ids) {
    if (count <= 0 || ids == NULL) {
        return;
    }
    u32 base = (u32)gGameStateBlock;
    u32 p = (u32)(ids + count);
    do {
        p -= 4;
        u32 id = *(const u32 *)(u64)p;
        PoolEntry *e = (PoolEntry *)(u64)(base + 0x178234 + id * 12);
        if ((s32)e->flags < 0) {
            e->flags = 0;
            e->b = 0;
            e->c = 0;
        }
    } while (--count > 0);
}

void func_001E5DC4(s32 count, u32 *out) {
    if (count <= 0 || out == NULL) {
        return;
    }
    u32 e_addr = (u32)gGameStateBlock + 0x178240;
    u32 out_addr = (u32)out;
    s32 found = 0;
    for (s32 i = 0; i <= 31; i++) {
        PoolEntry *e = (PoolEntry *)(u64)e_addr;
        e_addr += 12;
        if ((s32)e->flags < 0) {
            continue;
        }
        e->flags = 0x80000000;
        e->b = 0;
        e->c = 0;
        *(u32 *)(u64)out_addr = i + 1;
        out_addr += 4;
        found++;
        if (found == count) {
            return;
        }
    }
}

void func_001E5F14(s32 count, const u32 *ids) {
    if (count <= 0 || ids == NULL) {
        return;
    }
    u32 base = (u32)gGameStateBlock;
    u32 p = (u32)(ids + count);
    do {
        p -= 4;
        u32 id = *(const u32 *)(u64)p;
        PoolEntry *e = (PoolEntry *)(u64)(base + 0x178234 + id * 12);
        if ((s32)e->flags < 0) {
            e->flags = 0;
            e->b = 0;
            e->c = 0;
        }
    } while (--count > 0);
}
