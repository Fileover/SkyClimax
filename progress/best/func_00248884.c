typedef struct {
    u32 f0;
    u32 f4;
} S;

volatile int stub;
__attribute__((noinline)) void func_0024840C(u64 node, s64 arg) { stub = (int)node + (int)arg; }

void func_00248884(S *self, s32 arg) {
    u32 raw = self->f4;
    u32 node;
    s64 a;
    u32 next_raw;
    u32 next;
    if (raw == 0) {
        return;
    }
    node = raw - 4;
    if (node == 0) {
        return;
    }
    a = arg;
    for (;;) {
        next_raw = ((u32 *)(u64)node)[2];
        next = next_raw - 4;
        if (next_raw == 0) {
            break;
        }
        func_0024840C((u64)node, a);
        if (next == 0) {
            return;
        }
        node = next;
    }
    func_0024840C((u64)node, a);
}
