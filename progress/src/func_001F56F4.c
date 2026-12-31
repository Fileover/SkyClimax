/* identical to func_001F1340 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x688];
    s32 f688;
} Obj15CDA1C;

typedef struct {
    u8 pad0[0xb4];
    s32 fb4;
    s32 fb8;
    u8 padBC[0xc4 - 0xbc];
    u32 fc4;
    u8 padC8[0xd0 - 0xc8];
    struct {
        u32 pad;
        u32 arr[16];
    } sub;
    u8 pad_big[0x8E854 - 0x114];
    s32 f8E854;
} Global153F850;

extern Global153F850 gGameStateBlock;
extern Obj15CDA1C B_015D47D0;

extern void _ext_side_effect(void);
extern void func_00343610(void *, void *, void *, void *);
extern u8 func_001DC694(void);

__attribute__((noinline)) void func_001EEB84(Obj15CDA1C *p) { (void)p; _ext_side_effect(); }
__attribute__((noinline)) void func_001EE14C(Obj15CDA1C *p) { (void)p; _ext_side_effect(); }
__attribute__((noinline)) void func_001EDDFC(Obj15CDA1C *p) { (void)p; _ext_side_effect(); }
__attribute__((noinline)) s32 func_001F0660(Obj15CDA1C *p) { (void)p; _ext_side_effect(); return 0; }
__attribute__((noinline)) void func_001F0988(Obj15CDA1C *p, void *x) { (void)p; (void)x; _ext_side_effect(); }

void func_001F56F4(void *a, void *b, void *c) {
    func_00343610(&B_015D47D0, a, b, c);
}

void func_001F13A8(u32 *a, u32 *b) {
    s32 idx = gGameStateBlock.fb8 - 1;
    if (idx < 0) {
        idx = gGameStateBlock.fb4 - 1;
    }
    if (a != NULL) {
        *a = gGameStateBlock.sub.arr[idx];
    }
    if (b != NULL) {
        *b = gGameStateBlock.fc4;
    }
}

s32 func_001F12A4(void) {
    if (func_001DC694() != 0) {
        return func_001F0660(&B_015D47D0);
    }
    if (gGameStateBlock.f8E854 != 0) {
        func_001EEB84(&B_015D47D0);
        func_001EE14C(&B_015D47D0);
        func_001EDDFC(&B_015D47D0);
    }
    return func_001F0660(&B_015D47D0);
}

void func_001F1228(Obj15CDA1C *p, void *x) {
    if (p->f688 != 0) {
        func_001EEB84(p);
        func_001EE14C(p);
        func_001EDDFC(p);
        if (x != NULL) {
            func_001F0988(p, x);
        }
    }
}
