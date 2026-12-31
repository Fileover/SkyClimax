/* identical to func_0009AFC8 (matched), with its names changed by decompdecomp */
extern char gSceneBounds[];
extern void func_001496C4(void *p);
extern void func_0014B514(void *p);

void func_00124060(int a, u32 b) {
    if (a == 1) {
        if (b == 0xffff) {
            func_001496C4((void *)((u64)gSceneBounds + 4));
        }
    } else if (a == 0) {
        if (b == 0xffff) {
            func_0014B514((void *)((u64)gSceneBounds + 4));
            return;
        }
    }
}

#define BSWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00U)) | ((((x) << 8) & 0xFF0000U) | ((x) << 24)))

typedef struct {
    u32 x;
    u32 y;
    u32 z;
} Vec3U;

void func_0009AF40(Vec3U *p) {
    u32 x = p->x;
    u32 y = p->y;
    u32 z = p->z;
    p->x = BSWAP32(x);
    p->y = BSWAP32(y);
    p->z = BSWAP32(z);
}

typedef struct {
    u32 a;
    u32 b;
} Entry9B06C;

extern Entry9B06C *D_004C73DC[];
extern s32 func_000D321C(void);

Entry9B06C *func_0009B06C(s32 idx) {
    if (idx > 8) {
        idx = 9;
    } else if (idx < 0) {
        idx = 0;
    }
    Entry9B06C *base = D_004C73DC[func_000D321C()];
    return base != NULL ? &base[idx] : NULL;
}

extern f32 D_00501274[];

void func_0009AB18(f32 a, f32 b) {
    D_00501274[3] = b;
    D_00501274[2] = a;
}
