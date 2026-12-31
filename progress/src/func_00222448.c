extern volatile u32 D_004CB3A0;
extern volatile u32 D_004CB4A8;
void func_002223A0(volatile u32 *out) {
    *out = D_004CB3A0;
    *out = D_004CB4A8;
}

typedef struct { u8 pad[0x50]; s32 f; } S_22434;
s32 func_00222434(S_22434 *s) {
    s32 old = s->f;
    s->f = 0;
    return old;
}

typedef struct { u8 pad[0x50]; u32 f; } S_22448;
void func_00222448(S_22448 *s, u32 v) {
    if (s->f == 0) s->f = v;
}

extern void func_002AC0A0(u32, u32, u32);
typedef struct { u8 pad[0x174]; } S_2222;
void func_002222C4(S_2222 *dst, u32 *src) {
    u32 a = src[0];
    u32 b = src[1];
    *(u32 *)((u8 *)dst + 0) = a;
    *(u32 *)((u8 *)dst + *(s32 *)(a - 0x68)) = b;
    *(u32 *)((u8 *)dst + 4) = 0;
    *(u32 *)((u8 *)dst + 8) = 0;
    func_002AC0A0((u32)dst + 0x0C, 0, 0x48);
    *(u32 *)((u8 *)dst + 0x170) = 0;
    *(u32 *)((u8 *)dst + 0x54) = 0;
    *(u32 *)((u8 *)dst + 0x58) = 0;
    *(u32 *)((u8 *)dst + 0x5C) = 0;
    *(u32 *)((u8 *)dst + 0x60) = 0;
    *(u32 *)((u8 *)dst + 0x164) = 0;
    *(u32 *)((u8 *)dst + 0x168) = 0;
    *(u32 *)((u8 *)dst + 0x16C) = 0;
}
