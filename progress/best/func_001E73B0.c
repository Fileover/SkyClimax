extern char gGameStateBlock[];
s32 func_001E5880(s32 id) {
    u32 i = id - 1;
    u32 off = (i << 4) - (i << 2) + 0x180000;
    if (i > 30) return 0;
    return *(u32 *)((u8 *)gGameStateBlock - 0x7dc0 + off) >> 31;
}

typedef struct { u8 pad[0x30]; u8 enabled; u8 bound; u8 pad2[2]; u32 tile; } TileObj;
extern void func_001E48AC(void *);
extern void cellGcmSys_gcmUnbindTile(u64);
void func_001E4FD4(void *self, s32 idx) {
    s8 n = (s8)idx;
    u8 *p = (u8 *)self + (s32)n * 8 + 0x30;
    if ((u8)idx > 14) return;
    if (p[0] == 0) return;
    u8 bound = p[1];
    p[0] = 0;
    if (bound) {
        u32 tile = *(u32 *)(p + 4);
        p[1] = 0;
        if (tile) func_001E48AC(p + 4);
    }
    cellGcmSys_gcmUnbindTile((u64)(u8)idx);
}
void func_001E4ABC(void *obj) {
    if (*(s32 *)obj == 0) func_001E48AC(obj);
}

typedef struct Ctx Ctx;
struct __attribute__((may_alias)) Ctx { u32 *begin; u32 *end; u32 *current; s32 (*callback)(Ctx *, u32); };
typedef Ctx * __attribute__((may_alias)) CtxPtr;
extern CtxPtr g_gcm_context;
typedef struct { u8 pad0[4]; u32 flags; u8 pad8[0x50]; u32 arg; } EventObj;
void func_001E73B0(EventObj *obj, u32 arg) {
    obj->flags |= 0x4000;
    obj->arg = arg;
    Ctx *ctx = g_gcm_context;
    if (ctx->current + 2 > ctx->end) {
        if (ctx->callback(ctx, 2) != 0) return;
    }
    ctx->current[0] = 0x00040378;
    ctx->current[1] = arg;
    ctx->current += 2;
}
