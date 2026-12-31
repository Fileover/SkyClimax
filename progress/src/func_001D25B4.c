volatile int stub217C;
__attribute__((noinline)) void func_001D217C(void *ctx) { stub217C = (int)(long)ctx; }

typedef struct { volatile u32 f0; volatile u32 f4; volatile u32 f8; volatile u32 pad; volatile u64 f10; } S25B4;

S25B4 *func_001D25B4(S25B4 *dst, u32 *src, u64 *val) {
    dst->f0 = src[0];
    dst->f4 = src[1];
    dst->f8 = src[2];
    dst->f10 = *(volatile u64 *)val;
    func_001D217C(dst);
    return dst;
}

u32 func_001D256C(u32 dst, s64 *src) {
    s64 add = *src;
    *(s64 *)(dst + 0x10) += add;
    func_001D217C((void *)dst);
    return dst;
}

u32 func_001D2524(u32 dst, s64 *src) {
    s64 add = *src;
    *(s64 *)(dst + 0x10) -= add;
    func_001D217C((void *)dst);
    return dst;
}
