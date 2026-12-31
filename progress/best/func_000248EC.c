extern u8 B_005FE794[];
s32 func_00018590(u32 packed) {
    u32 hi=packed>>16, lo=packed&0xffff;
    u32 *entry=(u32 *)(u64)((u32)(u64)B_005FE794+hi*0x68+4);
    u32 p=entry[0], result=0;
    if(p) {
      s32 count=(s32)entry[1];
      if(count>(s32)lo) {
        u32 item=*(u32 *)(u64)(p+lo*4);
        if(item) result=*(u32 *)(u64)(item+0x18);
      }
    }
    return (s32)result;
}
s32 func_000185F0(u32 packed) {
    u32 hi=packed>>16, lo=packed&0xffff;
    u32 *entry=(u32 *)(u64)((u32)(u64)B_005FE794+hi*0x68+4);
    u32 p=entry[0], result=0;
    if(p) {
      s32 count=(s32)entry[1];
      if(count>(s32)lo) {
        u32 item=*(u32 *)(u64)(p+lo*4);
        if(item) result=*(u32 *)(u64)(item+0x14);
      }
    }
    return (s32)result;
}
extern void func_0014B1B8(void *, s32);
void func_0001979C(void) {
    volatile s32 *count=(volatile s32 *)(B_005FE794+0xdc);
    s32 n=--*count;
    if(n<=0) {
       func_0014B1B8(B_005FE794+0xe0,1);
       *(volatile u32 *)(B_005FE794+0xd8)=0;
       *(volatile u32 *)(B_005FE794+0xd4)=0;
    }
}
extern f32 D_004E5308;
extern f32 D_004EF478[];
extern f32 func_000246BC(u32,u32,u32,u32*,f32);
u32 func_000248EC(u32 a,u32 b,u32 c,u32 *out,f32 x) {
    u32 result=0;
    f32 y=func_000246BC(a,b,c,&result,x);
    if (!(y < D_004E5308) && out) {
        f32 v=x;
        if (y < D_004EF478[0]) {
            if (y > D_004E5308) v=D_004EF478[0]/y;
        }
        *(f32*)out=v;
    }
    return result;
}
