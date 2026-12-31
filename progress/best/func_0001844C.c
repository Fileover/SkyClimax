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
extern f32 D_004E5308;
extern f32 D_004EF478[];
extern f32 func_000246BC(u32,u32,u32,f32,u32*);
u32 func_000248EC(u32 a,u32 b,u32 c,f32 x,u32 *out) {
    u32 result=0;
    f32 y=func_000246BC(a,b,c,x,&result);
    if (!(y < D_004E5308) && out) {
        f32 v=x;
        if (y < D_004EF478[0]) {
            if (y > D_004E5308) v=D_004EF478[0]/y;
        }
        *(f32*)out=v;
    }
    return result;
}
extern u32 func_001B98E4(u32,u32,u32);
extern void func_001B81E8(void *,u32,u32,u32);
extern void func_001B84B0(void *,void *);
extern u8 D_004CE2A0[];
extern u8 D_004CE2A8[];
void func_0001844C(void) {
    u32 p=func_001B98E4(0x28,0,6);
    func_001B81E8((void *)(u64)p,0,0,(u32)(u64)D_004CE2A8);
    func_001B84B0((void *)(u64)p,B_005FE794);
}
