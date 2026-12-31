typedef struct { u32 a; u32 b; } Pair2;
void func_0001FF9C(Pair2 *p) { u32 a = p->a; u32 b = p->b; p->a = ((a >> 24) | ((a >> 8) & 0xff00u)) | (((a << 8) & 0xff0000u) | (a << 24)); p->b = ((b >> 24) | ((b >> 8) & 0xff00u)) | (((b << 8) & 0xff0000u) | (b << 24)); }
