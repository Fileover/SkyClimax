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
    Part1_329 p1;
    Part2_329 p2;
} TargetStruct329;

typedef struct {
    u32 a, b;
    u16 c, d;
} Arg12;

typedef struct {
    u32 a;
    u16 b, c;
} Arg8;

extern vu32 D_003D2D08;
extern Part1_329 B_016E9B40;
extern Part2_329 B_017020EC;

TargetStruct329 *func_00329AC8(u64 arg0, void *unused, Arg12 s1, Arg8 s2) {
    TargetStruct329 *dst = (TargetStruct329 *)(u32)arg0;
    dst->id = D_003D2D08;
    dst->p1.a = B_016E9B40.a;
    dst->p1.b = B_016E9B40.b;
    dst->p1.c = B_016E9B40.c;
    dst->p1.d = B_016E9B40.d;
    dst->p2.a = B_017020EC.a;
    dst->p2.b = B_017020EC.b;
    dst->p2.c = B_017020EC.c;
    return dst;
}

typedef struct {
    u8 pad0[0xc];
    u32 arr0;
    u32 arr1;
} Obj2952C;

s32 func_00329528(Obj2952C *self, u32 idx) {
    return (s8)((u16 *)(u64)(self->arr0 + (idx & 0xff) * 2))[0];
}

s32 func_00329544(Obj2952C *self, u32 idx) {
    return (s8)((u16 *)(u64)(self->arr1 + (idx & 0xff) * 2))[0];
}
