typedef struct {
    u8 pad[0x18];
    u8 *p;
} S;

void func_00248A80(S *s, u8 v, f32 f) {
    s->p[0] = v;
    *(f32 *)(s->p + 4) = f;
}
