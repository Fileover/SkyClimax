extern u8 B_005FE794[];
s32 func_00018590(u32 packed);
s32 func_000185F0(u32 packed)
{
  u32 hi = packed >> 16;
  u32 lo = packed & 0xffff;
  u32 *entry = (u32 *) ((u64) ((((u32) ((u64) B_005FE794)) + (hi * 0x68)) + ((long long) 4)));
  u32 p = entry[0];
  u32 result = 0;
  if (p)
  {
    s32 count = (s32) entry[1];
    if (count > ((s32) lo))
    {
      u32 item = *((u32 *) ((u64) (p + (lo * 4))));
      if (item)
      {
        result = *((u32 *) ((u64) (item + 0x14)));
      }
    }
  }
  return (s32) result;
}

extern void func_0014B1B8(void *, s32);
void func_0001979C(void);
extern f32 D_004E5308;
extern f32 D_004EF478[];
extern f32 func_000246BC(u32, u32, u32, u32 *, f32);
u32 func_000248EC(u32 a, u32 b, u32 c, u32 *out, f32 x);
