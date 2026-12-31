volatile int _stub_1d;
__attribute__((noinline)) void func_001D38A8(void *p) { _stub_1d = (int)p; }
extern u32 func_0032CD40(void *, void *);
extern void func_0030A0C8(void *, u32, u32);

u32 func_001D632C(void *arg) {
    char obj[32];
    func_001D38A8(obj);
    u32 ret = func_0032CD40(arg, obj);
    func_0030A0C8(obj, 1, 0);
    return ret;
}

s32 func_001D6A80(s32 c) {
    if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r') {
        return 1;
    }
    return 0;
}

s32 func_001D6AC0(s32 c) {
    return (c > 0x1f && c != 0x7f);
}

typedef struct CellGcmContextData CellGcmContextData;
struct __attribute__((may_alias)) CellGcmContextData {
    u32 *begin;
    u32 *end;
    u32 *current;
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
