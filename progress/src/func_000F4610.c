extern u8 B_0115C8E0[];

void func_000F4610(u8 v) {
    B_0115C8E0[0x1a] = v;
}

void func_000F4604(u8 v) {
    B_0115C8E0[0x19] = v;
}

u32 func_000F45A4(u32 *a) {
    if (a) {
        *a = *(u32 *)B_0115C8E0;
        return *(u32 *)B_0115C8E0;
    }
    return *(u32 *)B_0115C8E0;
}

typedef struct {
    u8 pad[8];
    u8 b;
    u8 pad2[3];
    u32 a;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 g;
} S48AC;

void func_000F48AC(S48AC *s) {
    s->b = 0;
    s->a = 0;
    s->c = 0;
    s->d = 0;
    s->e = 0;
    s->f = 0;
    s->g = 0x3f800000u;
}
