typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} S2CD330;

u32 func_002CD334(u32 a, S2CD330 *s, u32 c, u32 d) {
    return s->f0;
}

u32 func_002CD33C(u32 a, u32 b, u32 c, S2CD330 *s) {
    return s->f4;
}

u32 func_002CD360(u32 a, u32 b, u32 c, S2CD330 *s) {
    return s->f8;
}

u32 func_002CD368(u32 a, u32 b, u32 c, S2CD330 *s) {
    return s->fc;
}
