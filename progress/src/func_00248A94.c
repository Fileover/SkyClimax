typedef struct {
    u8 pad[0x18];
    u8 *p;
} S;

void func_00248A94(S *s, f32 f) {
    *(f32 *)(s->p + 8) = f;
}
