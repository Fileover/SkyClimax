/* identical to func_00329B2C (matched), with its names changed by decompdecomp */
typedef struct {
    vu32 a;
    vu32 b;
    vu16 c;
    vu16 d;
} Part1_329;

typedef struct {
    vu32 a;
    vu16 b;
    vu16 c;
} Part2_329;

typedef struct {
    vu32 id;
    vu32 p1_a;
    vu32 p1_b;
    vu16 p1_c;
    vu16 p1_d;
    vu32 p2_a;
    vu16 p2_b;
    vu16 p2_c;
} TargetStruct329;

typedef struct {
    u64 a, b, c;
} Arg24;

extern vu32 D_003D2D08;
extern Part1_329 B_016E9B40;
extern Part2_329 B_017020EC;

TargetStruct329 *func_0035096C(u64 arg0) {
    TargetStruct329 *dst = (TargetStruct329 *)(u32)arg0;
    dst->id = D_003D2D08;
    dst->p1_a = B_016E9B40.a;
    dst->p1_b = B_016E9B40.b;
    dst->p1_c = B_016E9B40.c;
    dst->p1_d = B_016E9B40.d;
    dst->p2_a = B_017020EC.a;
    dst->p2_b = B_017020EC.b;
    dst->p2_c = B_017020EC.c;
    return dst;
}

TargetStruct329 *func_00329AC8(u64 arg0, void *unused, Arg24 s) {
    TargetStruct329 *dst = (TargetStruct329 *)(u32)arg0;
    dst->id = D_003D2D08;
    dst->p1_a = B_016E9B40.a;
    dst->p1_b = B_016E9B40.b;
    dst->p1_c = B_016E9B40.c;
    dst->p1_d = B_016E9B40.d;
    dst->p2_a = B_017020EC.a;
    dst->p2_b = B_017020EC.b;
    dst->p2_c = B_017020EC.c;
    return dst;
}
