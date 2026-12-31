#define BSWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00U)) | ((((x) << 8) & 0xFF0000U) | ((x) << 24)))
#define BSWAP16(x) ((((x) & 0xFF00) >> 8) | (((x) & 0x00FF) << 8))

typedef struct {
    u16 a;
    u16 b;
    u32 c;
    u32 d;
    u32 e;
} Header16B4;

void func_0016B4A0(Header16B4 *p) {
    p->a = BSWAP16(p->a);
    p->b = BSWAP16(p->b);
    p->c = BSWAP32(p->c);
    p->d = BSWAP32(p->d);
    p->e = BSWAP32(p->e);
}
