typedef struct {
    u32 flags;
    u8 pad4[0x1c];
} Entry20;

typedef struct {
    u8 pad0[0x1550];
    s32 count;
    Entry20 *table;
} Obj3A;

void func_0003ACC0(void *arg, s32 idx, s32 flag) {
    Obj3A *p = (Obj3A *)arg;
    if (arg != NULL && idx >= 0 && idx < p->count) {
        Entry20 *e = &p->table[idx];
        if (flag != 0) {
            e->flags &= ~1U;
        } else {
            e->flags |= 1U;
        }
    }
}
