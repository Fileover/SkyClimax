/* identical to func_00240C84 (matched), with its names changed by decompdecomp */
extern void *D_004CC1B0[];
extern u32 D_004CC358[];

typedef struct {
    void *vptr;
    volatile u32 f4;
    volatile u32 f8;
    volatile u32 fc;
    volatile u32 f10;
    volatile u32 f14;
    volatile u32 f18;
    volatile u32 f1c;
    volatile u32 f20;
    volatile u32 f24;
    volatile u32 f28;
} BaseC84;

typedef union {
    BaseC84 b;
    void *vptr;
    struct {
        u32 * volatile vptr;
    } d;
} UnionC84;

void func_00240CC4(UnionC84 *u, u32 a, u32 b) {
    u->b.f8 = 0;
    u->vptr = (void *)0x12345678;
    u->b.vptr = D_004CC1B0;
    u->b.fc = 0;
    u->b.f18 = a;
    u->b.f28 = 0;
    u->b.f4 = b;
    u->d.vptr = D_004CC358;
    u->b.f10 = 0;
    u->b.f14 = 0;
    u->b.f1c = 0;
    u->b.f20 = 0;
    u->b.f24 = 0;
}
