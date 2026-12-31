struct Data20 { u32 pad; u16 a,b; u32 x,y,z; };
void func_0001FFE8(struct Data20 *p) {
 u32 x=p->x, y=p->y, z=p->z;
 u16 a=p->a,b=p->b;
 u32 x0=x>>24, x1=(x<<16)&0x00ff0000u, x2=(x<<8)&0x0000ff00u, x3=x<<24;
 u32 y0=y>>24, y1=(y<<16)&0x00ff0000u, y2=(y<<8)&0x0000ff00u, y3=y<<24;
 u32 z0=z>>24, z1=(z<<16)&0x00ff0000u, z2=(z<<8)&0x0000ff00u, z3=z<<24;
 u32 xx=x0|x1|x2|x3, yy=y0|y1|y2|y3, zz=z0|z1|z2|z3;
 p->a=(u16)((a>>8)|(a<<8));
 p->x=xx;
 p->y=yy;
 p->z=zz;
 p->b=(u16)((b>>8)|(b<<8));
}
