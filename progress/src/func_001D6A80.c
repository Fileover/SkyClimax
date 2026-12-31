s32 func_001D6A80(s32 c) {
    switch (c) {
    case ' ':
    case '\t':
    case '\n':
    case '\v':
    case '\f':
    case '\r':
        return 1;
    default:
        return 0;
    }
}

typedef struct CellGcmContextData CellGcmContextData;
struct CellGcmContextData {
    u32 *begin;
    u32 *end;
    u32 * volatile current;
    s32 (*callback)(CellGcmContextData *, u32);
};

extern CellGcmContextData *g_gcm_context;

void func_001D6E74(u32 arg) {
    CellGcmContextData *ctx = g_gcm_context;
    if (ctx->current + 2 > ctx->end) {
        if (ctx->callback(ctx, 2) != 0) {
            return;
        }
    }
    ctx->current[0] = 0x00041DB0;
    ctx->current[1] = arg;
    ctx->current += 2;
}

volatile int _stub_1d;
__attribute__((noinline)) void func_001D38A8(u32 p) { _stub_1d = p; }
extern u32 func_0032CD40(u32, u32);
extern void func_0030A0C8(u64, u32, u32);

u32 func_001D632C(u32 arg) {
    char obj[32];
    u64 p31 = (u64)(u32)obj;
    u32 p29 = (u32)p31;
    func_001D38A8(p29);
    u32 ret = func_0032CD40(arg, p29);
    func_0030A0C8((u64)obj, 1, 0);
    return ret;
}
