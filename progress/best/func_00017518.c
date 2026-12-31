extern u8 B_005FE794[];
s32 func_00017518(s32 i) { s32 off = i * 0x68 + 0x60; u8 *p = (u8 *)((u64)B_005FE794 + (s64)off); return p[8]; }

extern f32 D_004E51F4;
extern f32 D_004E5200;
extern f32 STR_004E5204;
extern f32 func_00210010(void *, void *);
s32 func_00014460(f32 x) {
    if (x <= D_004E51F4) return -960;
    if (x > D_004E5200) return -960;
    if (x == D_004E5200) return -960;
    func_00210010(0, 1);
    return (s32)(x * STR_004E5204);
}

extern void *func_001B89E4(s32);
extern void func_00011318(s32);
void func_000113A0(u64 p) {
    void *v = func_001B89E4(0x10);
    if (!v) {
        func_00011318(0);
        v = func_001B89E4(0x10);
    }
    *(u32 *)((u8 *)v + 8) = (u32)p;
}

extern void func_000D14A0(void);
extern u32 D_004C9908;
extern u8 B_00571C24[];
void func_000111DC(u32 *p, u32 a, u32 b) {
    func_000D14A0();
    *(u32 *)((u8 *)p + 0) = D_004C9908;
    *(u32 *)((u8 *)p + 4) = 6;
    *(u32 *)((u8 *)p + 8) = 0;
    *(u32 *)((u8 *)p + 12) = 0;
    *(u32 *)(B_00571C24 + 0x10) = b;
    *(u32 *)(B_00571C24 + 0x0c) = a;
}
