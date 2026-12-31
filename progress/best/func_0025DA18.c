void func_0025DA18(u64 n, f32 *out) {
    *out = 1.0f / (f32)(s64)n;
}

extern f32 D_004ECD48;
void func_0025DA44(void *self, f32 a, u64 n, f32 *out) {
    f32 b = *(f32 *)((char *)self + 0x100);
    *out = -(a - b) / (f32)(s64)n;
}
