typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Elem12;

typedef struct {
    Elem12 pool[5120];
    u32 bitmap[160];
} Pool;

static u8 B_0115C8E0[0x2a6c6c];
static Pool pool_obj;

void *_anchor_ref(void) {
    return B_0115C8E0;
}

void func_00315FC8(void *unused, Elem12 *ptr) {
    if (ptr < pool_obj.pool || ptr >= &pool_obj.pool[5120]) {
        return;
    }
    {
        u32 idx = (u32)(ptr - pool_obj.pool);
        pool_obj.bitmap[idx >> 5] &= ~(1U << (idx & 31));
    }
}
