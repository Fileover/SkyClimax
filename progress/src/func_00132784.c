extern u8 gPlayerSingleton[];

typedef struct {
    u8 pad00[0x48];
    s32 f48[5];
    u8 pad5c[4];
    struct {
        u8 pad00[0x68];
        u32 f68;
        u8 pad6c[4];
    } entries[64];
} D_003C74A8_t;

extern D_003C74A8_t D_003C74A8;
extern s32 func_000D3240(void);
extern void func_00061BCC(u32, u32, f32);
extern void func_001A32B4(u32);

static inline u8 *get_player(void) {
    u64 base = (u32)gPlayerSingleton;
    u8 *ptr = *(u8 **)base;
    if (ptr == NULL) {
        ptr = (u8 *)(u32)(base + 4);
    }
    return ptr;
}

s32 func_00132744(s32 x) {
    return D_003C74A8.f48[x % 5];
}

f32 func_00132784(void) {
    return *(f32 *)(get_player() + 0x164);
}

void func_001327B0(void) {
    s32 idx = func_000D3240();
    u32 val = D_003C74A8.entries[idx].f68;
    func_00061BCC(val, val, 1.0f);
}

void func_00132958(f32 add) {
    u8 *p = get_player();
    f32 rem = 1.0f - *(f32 *)(p + 0x3ac);
    f32 delta = (rem - add >= 0.0f) ? add : rem;
    if (delta >= 0.8f) {
        func_001A32B4(0x0001004B);
    } else if (delta >= 0.4f) {
        func_001A32B4(0x00010041);
    } else if (delta >= 0.1f) {
        func_001A32B4(0x00010047);
    }
    {
        f32 next = add + *(f32 *)(p + 0x3ac);
        *(f32 *)(p + 0x3ac) = (next - 1.0f >= 0.0f) ? 1.0f : next;
    }
}
