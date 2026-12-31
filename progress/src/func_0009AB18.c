#define BSWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00U)) | ((((x) << 8) & 0xFF0000U) | ((x) << 24)))

typedef struct {
    u32 x;
    u32 y;
    u32 z;
} Vec3U;

void func_0009AF40(Vec3U *p) {
    p->x = BSWAP32(p->x);
    p->y = BSWAP32(p->y);
    p->z = BSWAP32(p->z);
}

extern f32 D_00501274[];

void func_0009AB18(f32 a, f32 b) {
    D_00501274[2] = a;
    D_00501274[3] = b;
}
