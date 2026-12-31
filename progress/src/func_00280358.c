typedef struct {
    u8 pad[0x420];
    u64 f_420;
    u8 pad2[0x10];
    u64 f_438;
} S;

u64 func_00280358(S *s) { return s->f_438; }
u64 func_002803B8(S *s) { return s->f_420; }
