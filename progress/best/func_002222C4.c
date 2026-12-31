extern u32 D_004CB3A0;
extern u32 D_004CB4A8;
void func_002223A0(volatile u32 *out) {
    u32 b = D_004CB4A8;
    u32 a = D_004CB3A0;
    out[0] = a;
    out[0] = b;
}

extern void func_002AC0A0(void *, int, unsigned long);
typedef struct { u32 f0, f4, f8; u8 pad[0x48]; u32 f50, f54, f58, f5c, f60; u8 pad64[0x100]; u32 f164, f168, f16c, f170; } S_2222;
void func_002222C4(S_2222 *dst, u32 *src) {
    u32 a = src[0];
    dst->f0 = a;
    u32 off = *(u32 *)(a - 0x68);
    u32 b = src[1];
    *(u32 *)((u8 *)dst + off) = b;
    dst->f4 = 0;
    dst->f8 = 0;
    func_002AC0A0((u8 *)dst + 0xc, 0, 0x48);
    dst->f170 = 0;
    dst->f54 = 0;
    dst->f58 = 0;
    dst->f5c = 0;
    dst->f60 = 0;
    dst->f164 = 0;
    dst->f168 = 0;
    dst->f16c = 0;
}
