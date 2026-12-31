typedef struct {
    u8 pad0[0x2c];
    u32 f2c;
} S2293;

u32 func_00229360(S2293 *s, void **out) {
    *out = NULL;
    return s->f2c;
}
