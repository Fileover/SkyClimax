struct Foo1 { u32 a; u32 b; };
void func_0001FB2C(struct Foo1 *p) {
 u32 a=p->a, b=p->b;
 u32 a0=a<<24, b0=b<<24;
 u32 a1=a>>24, a2=(a>>8)&0x0000ff00u;
 u32 b1=b>>24, b2=(b>>8)&0x0000ff00u;
 u32 a3=(a<<8)&0x00ff0000u, b3=(b<<8)&0x00ff0000u;
 p->a=a1|a3|a0|a2; p->b=b1|b3|b0|b2;
}
struct ArrayRef { u32 pad[8]; u32 count; u32 *items; };
u64 func_0001F748(u64 p) {
 if (p==0) return 0;
 struct ArrayRef *q=(struct ArrayRef *)(u32)p;
 u32 n=q->count;
 if (n==0) return 0;
 return (u32)(q->items+n-1);
}
struct Foo2 { u32 a; u32 b; };
void func_0001FF9C(struct Foo2 *p) {
 u32 a=p->a, b=p->b;
 u32 a0=a<<24, b0=b<<24;
 u32 a1=a>>24, a2=(a>>8)&0x0000ff00u;
 u32 b1=b>>24, b2=(b>>8)&0x0000ff00u;
 u32 a3=(a<<8)&0x00ff0000u, b3=(b<<8)&0x00ff0000u;
 p->a=a1|a3|a0|a2; p->b=b1|b3|b0|b2;
}
struct Data20 { u32 pad0, pad1, x,y,z; u16 a,b; };
void func_0001FFE8(struct Data20 *p) {
 u32 x=p->x, y=p->y, z=p->z;
 u16 a=p->a,b=p->b;
 p->a=(a>>8)|(a<<8); p->b=(b>>8)|(b<<8);
 p->x=(z>>24)|((z>>8)&0xff00u)|((z<<8)&0xff0000u)|(z<<24);
 p->y=(x>>24)|((x>>8)&0xff00u)|((x<<8)&0xff0000u)|(x<<24);
 p->z=(y>>24)|((y>>8)&0xff00u)|((y<<8)&0xff0000u)|(y<<24);
}
