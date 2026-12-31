void func_001D6560(u32 *a, u32 *b, u32 k1, u32 k2) {
    u32 v0 = *a;
    u32 t = v0 ^ k1;
    u32 lo = t & 0xffff;
    u32 hi = t >> 16;
    u32 x = lo * hi;
    u32 y = ((lo * lo + ~(hi * hi)) >> 16) ^ k2;
    u32 res = x + y;
    u32 v1 = *b;
    *b = v0;
    *a = res ^ v1;
}
