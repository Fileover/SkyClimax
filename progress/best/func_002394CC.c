typedef struct {
    f32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} ParamCC;

typedef struct {
    ParamCC p;       /* 0x00 */
    u32 f10;         /* 0x10 */
    u32 f14;         /* 0x14 */
    u8  arr[8];      /* 0x18 */
    u32 f20;         /* 0x20 */
    u32 f24;         /* 0x24 */
} BigCC;

extern u32 func_0023C1F4(u32, void *, u32);

u32 func_002394CC(u32 a0, ParamCC *param, u32 a1) {
    BigCC b;
    u32 i;
    u32 vc, v4, v8;
    f32 v0;

    b.p.f0 = 48000.0f;
    b.p.f4 = 0x80;
    b.p.f8 = 0x64;
    b.p.fc = 2;
    b.f10 = 0;
    b.f14 = 0;
    b.f20 = 1;
    for (i = 0; i < 8; i++)
        b.arr[i] = 1;
    b.f24 = 1;
    vc = param->fc;
    v4 = param->f4;
    v8 = param->f8;
    v0 = param->f0;
    b.p.f0 = v0;
    b.p.f4 = v4;
    b.p.f8 = v8;
    b.p.fc = vc;
    return func_0023C1F4(a0, &b, a1);
}
