typedef struct {
    u8 pad[0x2c20];
    u32 count;
} Pool;

extern Pool B_0153C488;

static volatile u32 sink;
__attribute__((noinline)) void func_001C406C(u32 dst, void *src) {
    sink = dst;
    (void)src;
}

u32 func_001C431C(void *src) {
    Pool *pool = &B_0153C488;
    u32 idx = pool->count;
    u32 p = (u32)((u8 *)pool + (u64)idx * 0xb0);
    func_001C406C(p, src);
    pool->count = pool->count + 1;
    return p;
}
