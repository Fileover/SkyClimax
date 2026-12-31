void func_0019C8A0(void) {}

typedef struct {
    u8 pad0[0x114];
    f32 f114;
    u8 pad1[0x48];
    u32 f160;
    u8 pad2[0x38];
    f32 f19c;
    u8 pad3[0x48];
    u32 f1e8;
    u8 pad4[0x38];
    f32 f224;
    u8 pad5[0x48];
    u32 f270;
} Obj19B5;

extern Obj19B5 *B_014C81B8;

void func_0019B514(f32 v) {
    Obj19B5 *p = B_014C81B8;
    p->f114 = v;
    p->f19c = v;
    p->f224 = v;
}

void func_0019B4FC(u32 v) {
    Obj19B5 *p = B_014C81B8;
    p->f160 = v;
    p->f1e8 = v;
    p->f270 = v;
}

s32 func_0019DC44(s32 x) {
    return (x == 2 || x == 0x1e);
}
