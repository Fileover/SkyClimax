extern f32 D_004E5308;
extern f32 D_004EF478[];
extern f32 func_000246BC(u32,u32,u32,f32,u32*);
u32 func_000248EC(u32 a,u32 b,u32 c,u32 *out,f32 x) {
    u32 result=0;
    f32 y=func_000246BC(a,b,c,x,&result);
    if (y < D_004E5308 || out==0) return result;
    f32 v=x;
    if (y < D_004EF478[0]) {
        if (y > D_004E5308) v=D_004EF478[0]/y;
    }
    *out=*(u32 *)&v;
    return result;
}
extern f32 D_004E5274;
void func_0001A220(void *p) {
    u8 *b=(u8*)p; f32 z=D_004E5274;
    *(f32 *)(b+8)=z; *(f32 *)(b+0x14)=z; *(f32 *)(b+0x20)=z; *(f32 *)(b+0x2c)=z;
    *(f32 *)(b+0x10)=z; *(f32 *)(b+0x0c)=z; *(f32 *)(b+0x1c)=z; *(f32 *)(b+0x18)=z;
    *(f32 *)(b+0x28)=z; *(f32 *)(b+0x24)=z; *(f32 *)(b+0x34)=z; *(f32 *)(b+0x30)=z;
    if (!p) return;
    *(f32 *)(b+0x1c)=z; *(u32 *)(b+0x3c)=0x3f800000; *(u32 *)(b+0x50)=0x40400000;
    *(u32 *)(b+0x4c)=0; *(u32 *)(b)=0; *(u32 *)(b+4)=0;
    *(f32 *)(b+8)=z; *(f32 *)(b+0xc)=z; *(f32 *)(b+0x14)=z; *(f32 *)(b+0x18)=z;
    *(u32 *)(b+0x2c)=0x3f800000; *(u32 *)(b+0x30)=0x3f800000; *(u32 *)(b+0x34)=0x3f800000; *(u32 *)(b+0x38)=0x3f800000;
    *(u32 *)(b+0x40)=0; *(u32 *)(b+0x44)=0;
}
extern struct { u8 pad[0xd4]; volatile s32 f_d4; volatile s32 f_d8; volatile s32 count; u8 rest[0x300]; } B_005FE794;
void func_0014B1B8(u32,u32);
void func_0001979C(void) {
    s32 n=--B_005FE794.count;
    if(n<=0) {
       func_0014B1B8((u32)(u64)((u8 *)&B_005FE794+0xe0),1);
       B_005FE794.f_d8=0;
       B_005FE794.f_d4=0;
    }
}
