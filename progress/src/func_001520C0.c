f32 func_001524FC(s64 x) {
    return (f32)(f64)x * 1e-6f;
}

extern u8 D_005714B8[];
extern void func_002A9138(void *, void *);

s32 func_001528BC(void *a) {
    if (a != NULL) {
        func_002A9138(D_005714B8, a);
    }
    return 0;
}

s32 func_001520F8(s32 min, s32 val, s32 max) {
    while (val < min) {
        val += max - min + 1;
    }
    while (val > max) {
        val -= max - min + 1;
    }
    return val;
}

typedef struct {
    u8 pad[0x320];
    u32 f320;
} Obj1520;

extern Obj1520 *B_014BCAF4;

__attribute__((noinline)) u8 func_00151D84(u64 a, u32 b, u64 c, s32 d) {
    return (u8)(a + b + c + d);
}

u8 func_001520C0(u64 a, u64 b) {
    return func_00151D84(a, B_014BCAF4->f320, b, 1);
}
