typedef struct {
    u8 pad0[0x688];
    void *f688;
} Obj15CDA1C;

typedef struct {
    u8 pad_big[0x8E854];
    void *f8E854;
} Global153F850;

extern Global153F850 gGameStateBlock;
extern Obj15CDA1C B_015CDA1C;

extern void _ext_side_effect(void);
extern u8 func_001DC694(void);

__attribute__((noinline)) void func_001EEB84(Obj15CDA1C *p) { (void)p; _ext_side_effect(); }
__attribute__((noinline)) void func_001EE14C(Obj15CDA1C *p) { (void)p; _ext_side_effect(); }
__attribute__((noinline)) void func_001EDDFC(Obj15CDA1C *p) { (void)p; _ext_side_effect(); }
__attribute__((noinline)) s32 func_001F0660(Obj15CDA1C *p) { (void)p; _ext_side_effect(); return 0; }
__attribute__((noinline)) void func_001F0988(Obj15CDA1C *p, u32 x) { (void)p; (void)x; _ext_side_effect(); }

s32 func_001F12A4(void) {
    if (func_001DC694() != 0) {
        return func_001F0660(&B_015CDA1C);
    }
    if (gGameStateBlock.f8E854 != NULL) {
        u32 p = (u32)&B_015CDA1C;
        func_001EEB84((Obj15CDA1C *)p);
        func_001EE14C((Obj15CDA1C *)p);
        func_001EDDFC((Obj15CDA1C *)p);
        return func_001F0660((Obj15CDA1C *)p);
    }
    return func_001F0660((Obj15CDA1C *)(u32)&B_015CDA1C);
}

void func_001F1228(Obj15CDA1C *p, u32 x) {
    if (p->f688 != NULL) {
        func_001EEB84(p);
        func_001EE14C(p);
        func_001EDDFC(p);
        if (x != 0) {
            func_001F0988(p, x);
        }
    }
}
