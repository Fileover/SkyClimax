typedef struct { u8 pad[0x260]; u32 f; } S2;
extern u64 func_00262D10(u32 v);
u64 func_00255AE8(S2 *s) {
    return func_00262D10(s->f);
}
