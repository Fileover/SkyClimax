typedef struct {
    u32 x, y, z;
    u64 w;
} Struct24;

typedef struct {
    Struct24 v1;
    Struct24 v2;
} Pair24;

Struct24 *func_00335110(u64 dst, const Pair24 *src) {
    Struct24 *s = (Struct24 *)dst;
    *s = src->v1;
    return s;
}

Struct24 *func_0033513C(u64 dst, const Pair24 *src) {
    Struct24 *s = (Struct24 *)dst;
    *s = src->v2;
    return s;
}
