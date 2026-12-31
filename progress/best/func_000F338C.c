extern void func_002A18D4(void *, const void *, u32);
typedef struct 
{
  u8 pad[0x128];
  s32 f128;
  void *f12c;
  u8 *f130;
  s32 f134;
  s32 f138;
  s32 f13c;
  u8 f140;
} ObjF3;
void func_000F343C(ObjF3 *self, const void *src, s32 len);
s32 func_000F338C(ObjF3 *self, void *dst, s32 max_len)
{
  s32 new_var;
  if (dst == NULL)
  {
    return 0;
  }
  s32 count = self->f13c;
  if (count <= 0)
  {
    return count;
  }
  new_var = max_len;
  s32 n = self->f134;
  if (n > max_len)
  {
    n = new_var;
  }
  func_002A18D4(dst, self->f130 + (self->f138 * self->f128), (u32) n);
  self->f13c--;
  self->f138 = (self->f138 + 1) % 16;
  return count;
}

extern void dummy_ext(void);
void func_000F5850(void) __attribute__((noinline));
extern void func_000FC8D0(void);
typedef struct 
{
  u8 pad[0x303c];
  u32 w[7];
  u8 b[13];
  u8 f3065;
} B115C8E0;
extern B115C8E0 B_0115C8E0;
void func_000F5A50(void);
