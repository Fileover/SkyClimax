/* identical to func_000E51E8 (matched), with its names changed by decompdecomp */
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  f32 m00;
  f32 m01;
  f32 m02;
  f32 m03;
  f32 m10;
  f32 m11;
  f32 m12;
  f32 m13;
  f32 m20;
  f32 m21;
  f32 m22;
  f32 m23;
  f32 m30;
  f32 m31;
  f32 m32;
  f32 m33;
} Mat44;
typedef struct 
{
  u8 pad[0x2000];
  Mat44 *matrix;
} B_0115A2E8_t;
extern B_0115A2E8_t B_0115A2E8;
u32 func_000E5F60(u32 outAddr, const Vec3 *in)
{
  Vec3 *out = (Vec3 *) ((u64) outAddr);
  Mat44 *m = B_0115A2E8.matrix;
  f32 x = in->x;
  f32 y = in->y;
  f32 z = in->z;
  f32 ox = (z * m->m02) + (((x * m->m00) + (y * m->m01)) + m->m03);
  f32 oy = (((x * m->m10) + (y * m->m11)) + m->m13) + (z * m->m12);
  f32 oz = (((x * m->m20) + (y * m->m21)) + m->m23) + (z * m->m22);
  out->x = ox;
  out->y = oy;
  out->z = oz;
  return outAddr;
}

