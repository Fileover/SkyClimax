extern s32 D_004CC5C0[];
extern const char STR_0045FDC0[];
extern void *func_002548A0(void);
extern void func_0020D028(s32, const char *, s32);
extern void func_002AC0A0(void *, s32, u32);
typedef struct 
{
  void *x;
  void *y;
  u32 z;
} ListHead;
typedef struct 
{
  void *vptr;
  u32 b;
  u32 c;
  u32 f0c;
  ListHead sub1;
  u32 f1c;
  u32 f20;
  u32 f24;
  u32 f28;
  ListHead sub2;
  ListHead sub3;
  void *res;
} Obj2493;
typedef struct 
{
  u8 pad00[0x10];
  void **items;
  u32 count;
} Obj2490;
typedef struct 
{
  u32 f00;
  u32 f04;
  u8 pad08[0x40];
  u32 f48;
  u32 f4c;
  u32 f50;
  void *f54;
  u32 f58;
  void *f5c;
  u32 f60;
  u8 pad64[8];
} Sub2497;
typedef struct 
{
  u8 pad00[0x14];
  Sub2497 *f14;
  u8 pad18[0x1c];
  u32 f34;
  u32 f38;
  u32 f3c;
  u32 f40;
  u32 f44;
  u32 f48;
  u32 f4c;
} Obj2497;
u32 func_00248F9C(void *a) __attribute__((noinline, pure, section(".text.stub")));
s32 func_002490F4(Obj2490 *self);
inline static void init_lh(ListHead *v)
{
  v->z = 0;
  v->y = NULL;
  v->x = NULL;
}

inline ListHead *inline_fn(Obj2493 *arg0)
{
  return &arg0->sub1;
}

void func_0024935C(Obj2493 *self, u32 b, u32 c)
{
  ListHead *new_var2;
  Obj2493 *new_var;
  self->vptr = D_004CC5C0;
  self->c = c;
  new_var2 = inline_fn(self);
  init_lh(new_var2);
  init_lh(&self->sub2);
  {
    ListHead *s3 = &self->sub3;
    s3->z = 0;
    self->f0c = 0;
    self->f1c = 0;
    self->f20 = (self->f24 = 0);
    s3->x = NULL;
    new_var = self;
    new_var->f28 = 0;
    s3->y = NULL;
  }
  if (1)
  {
    self->b = b;
    new_var->res = func_002548A0();
  }
}

void func_00249778(Obj2497 *self);
