typedef struct { u32 f0; u32 f4; s32 count; u32 f0c; u32 f10; u32 f14; u8 pad[0x68-0x18]; } Rec;
extern Rec B_005FE794[];
extern s32 D_003C3EF8[];
extern void func_0014B1B8(void *,s32);
s32 func_00018114(u32 index) {
    if (index > 10) return -1;
    Rec *r=&B_005FE794[index];
    s32 n=--r->count;
    if (n<=0) {
        func_0014B1B8(&r->f10,1);
        r->f0=0;
        r->f4=0;
    }
    return D_003C3EF8[index];
}
