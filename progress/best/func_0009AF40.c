#define BSWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00U)) | ((((x) << 8) & 0xFF0000U) | ((x) << 24)))

typedef struct {
    u32 x;
    u32 y;
    u32 z;
} Vec3U;

void func_0009AF40(Vec3U *p) {
    u32 y = p->y;
    u32 x = p->x;
    u32 z = p->z;
    p->x = BSWAP32(x);
    p->y = BSWAP32(y);
    p->z = BSWAP32(z);
}
