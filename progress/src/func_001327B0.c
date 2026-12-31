typedef struct {
    u8 pad[0x6c];
    u32 f6c;
} Entry70;

static u8 D_003C74A8[0x48] __attribute__((used));
static s32 s_tbl48[5];
static Entry70 s_entries[64];

extern s32 func_000D3240(void);
extern void func_00061BCC(u32, u32, f32);

void *_anchor_ref(void) {
    return D_003C74A8;
}

s32 func_00132744(s32 x) {
    return s_tbl48[x % 5];
}

void func_001327B0(void) {
    s32 idx = func_000D3240();
    u32 val = s_entries[idx].f6c;
    func_00061BCC(val, val, 1.0f);
}
