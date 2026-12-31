typedef struct {
    u8 pad0[0xc];
    void *fc;
} SubC;

typedef struct {
    u32 flags;
    u8 pad4[8];
    SubC *fc;
    u8 pad10[0x10];
} Entry20;

typedef struct {
    u8 pad0[0x1550];
    s32 count;
    Entry20 *table;
} Obj3A;

void *func_0003ADB4(Obj3A *p, s32 idx) {
    if (p == NULL) {
        return NULL;
    }
    if (p->table[idx].fc == NULL) {
        return NULL;
    }
    return p->table[idx].fc->fc;
}
