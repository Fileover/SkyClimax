typedef struct { u32 v[9]; } Rec;
void func_00021724(s32 dst_in, Rec * src_in, s32 n_in) {
    s32 dst;
    Rec * src;
    s32 n;
    dst = dst_in;
    src = src_in;
    n = n_in;
    if (!dst || !src || n <= 0) return;
    do {
        s32 index = src->v[0];
        u32 *out = (u32 *)(u64)(dst + index * 36 + 0x410);
        out[1] = src->v[0]; out[2] = src->v[1]; out[3] = src->v[2]; out[4] = src->v[3];
        out[5] = src->v[4]; out[6] = src->v[5]; out[7] = src->v[6]; out[8] = src->v[7]; out[9] = src->v[8];
    } while (--n != 0);
}
extern u32 D_00562CCC[];
u32 func_00022338(u32 index, s32 mode) {
    s32 offset = ((index * 32) - (index * 8)) + 16;
    u32 result = 0;
    if (index - 1 <= 0x29) {
        u32 baseval = *(u32 *)((u8 *)D_00562CCC + offset);
        if (baseval != 0) {
            if ((index == 3 || index == 42) && mode == 2) result = baseval + 24;
        }
    }
    return result;
}
