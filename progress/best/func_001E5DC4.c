extern u8 gGameStateBlock[];

typedef struct {
    s32 flags;
    u32 b;
    u32 c;
} PoolEntry;

s32 func_001E5880(s32 id) {
    u32 i = id - 1;
    if (i <= 30) {
        u32 off = i * 12 + 0x178240;
        u32 addr = off + (u32)gGameStateBlock;
        return (*(u32 *)addr) >> 31;
    }
    return 0;
}

void func_001E5D40(s32 count, const u32 *ids) {
    if (count <= 0 || ids == NULL) {
        return;
    }
    u32 base = (u32)gGameStateBlock;
    const u32 *p = &ids[count - 1];
    do {
        u32 id = *p--;
        u32 off = id * 12 + 0x178234;
        PoolEntry *e = (PoolEntry *)(off + base);
        if (e->flags < 0) {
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
    s32 found = 0;
    s32 i = 0;
    goto check;
    for (;;) {
        i++;
        e_addr += 12;
        if (i > 31) break;
check:
        {
            PoolEntry *e = (PoolEntry *)e_addr;
            if (e->flags < 0) {
                continue;
            }
            e->b = 0;
            e->c = 0;
            e->flags = (s32)0x80000000;
            out[found++] = i + 1;
            i++;
            e_addr += 12;
            if (count == found) return;
            if (i > 31) break;
        }
    }
}

void func_001E5F14(s32 count, const u32 *ids) {
    if (count <= 0 || ids == NULL) {
        return;
    }
    u32 base = (u32)gGameStateBlock;
    const u32 *p = &ids[count - 1];
    do {
        u32 id = *p--;
        u32 off = id * 12 + 0x178234;
        PoolEntry *e = (PoolEntry *)(off + base);
        if (e->flags < 0) {
            e->flags = 0;
            e->b = 0;
            e->c = 0;
        }
    } while (--count > 0);
}
