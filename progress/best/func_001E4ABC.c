extern char gGameStateBlock[];
s32 func_001E5880(s32 id) {
    u32 i = id - 1;
    if (i <= 30) {
        return (*(u32 *)(gGameStateBlock + 0x178240 + i * 12)) >> 31;
    }
    return 0;
}

typedef struct { u8 pad[0x30]; u8 enabled; u8 bound; u8 pad2[2]; u32 tile; } TileObj;
extern void func_001E48AC(void *);
extern void cellGcmSys_gcmUnbindTile(u64);
void func_001E4FD4(TileObj *self, s32 idx) {
    TileObj *slot = (TileObj *)((u8 *)self + (s8)idx * 8);
    if ((u8)idx <= 14 && slot->enabled) {
        u8 bound = slot->bound;
        slot->enabled = 0;
        if (bound) {
            u32 tile = slot->tile;
            slot->bound = 0;
            if (tile) func_001E48AC((u8 *)slot + 4);
        }
        cellGcmSys_gcmUnbindTile((u64)(u8)idx);
    }
}
void func_001E4ABC(void *obj) {
    if (*(s32 *)obj != 0) func_001E48AC(obj);
}

typedef struct Ctx Ctx;
struct __attribute__((may_alias)) Ctx { u32 *begin; u32 *end; u32 *current; s32 (*callback)(Ctx *, u32); };
extern Ctx *g_gcm_context;
void func_001E73B0(u32 *obj, u32 arg) {
    obj[1] |= 0x4000;
    *(u32 *)((u8 *)obj + 0x58) = arg;
    Ctx *ctx = g_gcm_context;
    if (ctx->current + 2 > ctx->end) {
        if (ctx->callback(ctx, 2) != 0) return;
    }
    ctx->current[0] = 0x00040378;
    ctx->current[1] = arg;
    ctx->current += 2;
}
