extern void *(*D_00565694)(u32, u32);

void *func_000F3F94(u32 x) {
    return D_00565694(x, 0);
}

typedef struct {
    u8 pad00[0x44];
    f32 x44, y48, z4c;
    u8 pad50[0x0c];
    f32 x5c, y60, z64;
    f32 x68, y6c, z70;
    u8 pad74[0x200 - 0x74];
} Slot0F3;

typedef struct {
    u8 pad[0x154];
    s32 current_index;
    Slot0F3 items[1];
} Context0F3;

extern Context0F3 *func_001B89E4(u32);

s32 func_000F30EC(f32 *out) {
    s32 idx;
    s32 ret = 0;
    Context0F3 *ctx = func_001B89E4(0x1f);
    if (ctx) {
        ret = 1;
        idx = ctx->current_index;
        if (out) {
            Slot0F3 *slot = &ctx->items[idx];
            f32 x = slot->x44;
            f32 y = slot->y48;
            f32 z = slot->z4c;
            out[0] = x;
            out[1] = y;
            out[2] = z;
        }
    }
    return ret;
}

s32 func_000F32FC(f32 *out) {
    s32 idx;
    s32 ret = 0;
    Context0F3 *ctx = func_001B89E4(0x1f);
    if (ctx) {
        ret = 1;
        idx = ctx->current_index;
        if (out) {
            Slot0F3 *slot = &ctx->items[idx];
            f32 x = slot->x5c;
            f32 y = slot->y60;
            f32 z = slot->z64;
            out[0] = x;
            out[1] = y;
            out[2] = z;
        }
    }
    return ret;
}

s32 func_000F3278(f32 *out) {
    s32 idx;
    s32 ret = 0;
    Context0F3 *ctx = func_001B89E4(0x1f);
    if (ctx) {
        ret = 1;
        idx = ctx->current_index;
        if (out) {
            Slot0F3 *slot = &ctx->items[idx];
            f32 x = slot->x68;
            f32 y = slot->y6c;
            f32 z = slot->z70;
            out[0] = x;
            out[1] = y;
            out[2] = z;
        }
    }
    return ret;
}
