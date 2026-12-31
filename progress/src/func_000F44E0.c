extern void (*D_00565690)(void *);

void func_000F3E68(void *arg) {
    void (*fp)(void *) = D_00565690;
    if (arg != NULL) {
        fp(arg);
    }
}

typedef struct {
    u8 pad[0x20c];
    f32 key;
} Obj0F44;

s32 func_000F44E0(Obj0F44 *a, Obj0F44 *b) {
    if (a->key < b->key) {
        return 1;
    }
    return 0;
}

s32 func_000F4500(Obj0F44 *a, Obj0F44 *b) {
    if (a->key > b->key) {
        return 1;
    }
    return 0;
}

typedef struct {
    u32 mask;
    u8 pad[0x3054];
    u8 flags[8];
} State0F4520;

extern State0F4520 B_0115C8E0;

void func_000F4520(u32 arg) {
    u32 mask = B_0115C8E0.flags[0];
    if (B_0115C8E0.flags[1]) mask |= 0x02;
    if (B_0115C8E0.flags[2]) mask |= 0x04;
    if (B_0115C8E0.flags[3]) mask |= 0x08;
    if (B_0115C8E0.flags[4]) mask |= 0x10;
    if (B_0115C8E0.flags[5]) mask |= 0x20;
    if (B_0115C8E0.flags[6]) mask |= 0x40;
    if (B_0115C8E0.flags[7]) mask |= 0x80;
    B_0115C8E0.mask = mask & arg;
}
