typedef struct { u8 pad[8]; u8 b; u8 pad2[3]; f32 a; f32 c; f32 d; f32 e; f32 f; u32 g; } S48AC;
void func_000F48AC(S48AC *s) {
    s->g = 0x3f800000u;
    s->a = 0.0f;
    s->c = 0.0f;
    s->d = 0.0f;
    s->e = 0.0f;
    s->f = 0.0f;
    s->b = 0;
}
