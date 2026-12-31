/* identical to func_000175C8 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 f00;    /* 0x00 */
    u32 f04;    /* 0x04 */
    f32 f08;    /* 0x08 */
    f32 f0c;    /* 0x0c */
    f32 f10;    /* 0x10 */
    f32 f14;    /* 0x14 */
    f32 f18;    /* 0x18 */
    f32 f1c;    /* 0x1c */
    f32 f20;    /* 0x20 */
    f32 f24;    /* 0x24 */
    f32 f28;    /* 0x28 */
    u32 f2c;    /* 0x2c */
    u32 f30;    /* 0x30 */
    u32 f34;    /* 0x34 */
    u32 f38;    /* 0x38 */
    u32 f3c;    /* 0x3c */
    u32 f40;    /* 0x40 */
    u32 f44;    /* 0x44 */
    u32 f48;    /* 0x48 */
    u32 f4c;    /* 0x4c */
    u32 f50;    /* 0x50 */
} Obj175C8;

u32 func_0001A2BC(Obj175C8 *s) {
    if (s != NULL) {
        s->f00 = 0;
        s->f04 = 0;
        s->f08 = 0.0f;
        s->f0c = 0.0f;
        s->f14 = 0.0f;
        s->f18 = 0.0f;
        s->f1c = 0.0f;
        s->f2c = 0x3f800000;
        s->f30 = 0x3f800000;
        s->f34 = 0x3f800000;
        s->f38 = 0x3f800000;
        s->f3c = 0x3f800000;
        s->f40 = 0;
        s->f44 = 0;
        s->f4c = 0;
        s->f50 = 0x40400000;
    }
    return (u32)s;
}
