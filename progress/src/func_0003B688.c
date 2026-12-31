/* identical to func_0003B0F4 (matched), with its names changed by decompdecomp */
#define BSWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00U)) | ((((x) << 8) & 0xFF0000U) | ((x) << 24)))

typedef struct {
    u32 x;
    u32 y;
    u32 z;
} Vec3U;

void func_0003B688(Vec3U *p) {
    u32 x = p->x;
    u32 y = p->y;
    u32 z = p->z;
    p->x = BSWAP32(x);
    p->y = BSWAP32(y);
    p->z = BSWAP32(z);
}

void func_0003AE4C(Vec3U *p) {
    u32 x = p->x;
    u32 y = p->y;
    u32 z = p->z;
    p->x = BSWAP32(x);
    p->y = BSWAP32(y);
    p->z = BSWAP32(z);
}

typedef struct {
    u8 pad0[0xc];
    u32 fc;
} SubC;

typedef struct {
    u32 flags;
    u8 pad4[8];
    SubC *fc;
    u8 pad10[0x10];
} Entry20;

typedef struct {
    u8 pad0[0x1550];
    s32 count;
    Entry20 *table;
} Obj3A;

u32 func_0003ADB4(Obj3A *p, s32 idx) {
    u32 r = 0;
    if (p != NULL) {
        SubC *v = p->table[idx].fc;
        if (v != NULL) {
            r = v->fc;
        }
    }
    return r;
}

void func_0003ACC0(Obj3A *p, s32 idx, s32 flag) {
    if (p == NULL || idx < 0 || p->count <= idx) {
        return;
    }
    if (flag != 0) {
        p->table[idx].flags &= ~1U;
    } else {
        p->table[idx].flags |= 1U;
    }
}
