/* identical to func_003351D0 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 x, y, z;
} Vec3;

typedef struct {
    Vec3 v1;
    Vec3 v2;
} PairVec3;

typedef struct {
    u32 x, y, z;
    u64 w;
} Struct24;

typedef struct {
    Struct24 v1;
    Struct24 v2;
} Pair24;

void func_00335204(PairVec3 *dst, const PairVec3 *src) {
    dst->v1 = src->v1;
    dst->v2 = src->v2;
}

PairVec3 *func_00335238(PairVec3 *dst, const PairVec3 *src) {
    dst->v1 = src->v1;
    dst->v2 = src->v2;
    return dst;
}

Struct24 *func_00335110(u64 dst, const Pair24 *src) {
    Struct24 *s = (Struct24 *)dst;
    s->x = src->v1.x;
    s->y = src->v1.y;
    s->z = src->v1.z;
    s->w = src->v1.w;
    return s;
}

Struct24 *func_0033513C(u64 dst, const Pair24 *src) {
    Struct24 *s = (Struct24 *)dst;
    s->x = src->v2.x;
    s->y = src->v2.y;
    s->z = src->v2.z;
    s->w = src->v2.w;
    return s;
}
