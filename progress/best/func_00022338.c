typedef struct { u32 v[9]; } Rec;
void func_00021724(u32 dst, Rec *src, s32 n) {
    if (!dst || !src || n <= 0) return;
    do {
        s32 index = (s32)src->v[0];
        s32 offset = index * 36 + 0x410;
        u32 *out = (u32 *)(u64)(dst + offset);
        out[1] = src->v[0]; out[2] = src->v[1]; out[3] = src->v[2]; out[4] = src->v[3];
        out[5] = src->v[4]; out[6] = src->v[5]; out[7] = src->v[6]; out[8] = src->v[7]; out[9] = src->v[8];
        src++;
    } while (--n != 0);
}
extern f32 D_004E5304;
f32 func_0002185C(void *s) { if (!s) return D_004E5304; return *(f32 *)((char *)s + 0x410); }
extern u32 D_00562CCC[];
u32 func_00022338(u32 index, s32 mode) {
    if ((u32)(index - 1) > 0x29) return 0;
    u32 val = *(u32 *)((char *)D_00562CCC + index * 24 + 16);
    if (!val) return 0;
    if ((index == 3 || index == 42) && mode == 2) return val + 24;
    return 0;
}
extern f32 D_004E5308;
extern f32 D_004EF478[];
extern f32 func_000246BC(u32, u32, u32, u32 *);
u32 func_000248EC(u32 a, u32 b, u32 c, f32 x, u32 e, u32 *out) {
    u32 result = 0;
    f32 y = func_000246BC(a, b, c, &result);
    if (!(y < D_004E5308) && out) {
        f32 z = x;
        if (!(y < D_004EF478[0]) && y > D_004E5308) z = D_004EF478[0] / y;
        *out = *(u32 *)&z;
    }
    return result;
}
