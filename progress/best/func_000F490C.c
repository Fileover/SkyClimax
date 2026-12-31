typedef struct { u8 pad[0xc]; u32 f; u32 a; u32 b; u8 c; } S490C;
void func_000F490C(S490C *s) {
    s->c = 0;
    s->a = 8;
    s->b = 8;
    s->f = 0x3f800000u;
}
