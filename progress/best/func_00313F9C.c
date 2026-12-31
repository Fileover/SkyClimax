extern u32 D_004CA440[];
extern u32 D_004CA478[];
extern u32 D_004CA4B0[];
extern u64 func_000F3ED0(u64);
extern void _Unwind_Resume(u64);
extern void cellSpurs_spursEventFlagDetachLv2EventQueue(void *);
extern u64 cellSpurs_spursShutdownTaskset(u64);
extern u64 cellSpurs_spursJoinTaskset(u64);

typedef struct {
    u32 vptr;
    u8 pad[0x2ec4 - 4];
    u32 f2ec4;
    u32 f2ec8;
    u8 pad2[0x2ed8 - 0x2ecc];
    u8 b2ed8;
} BigObj;

void func_00313E84(u32 p) {
    volatile u32 *q = (volatile u32 *)(u64)p;
    q[0] = (u32)D_004CA478;
    q[0] = (u32)D_004CA4B0;
    func_000F3ED0((u64)p);
}

u64 func_00313ED4(u8 *p) {
    BigObj *o = (BigObj *)p;
    u32 f = o->f2ec4;
    o->vptr = (u32)D_004CA440;
    o->b2ed8 = 0;
    if (f != 0)
        cellSpurs_spursEventFlagDetachLv2EventQueue((void *)(u64)((u32)p + 0x2980));
    if (o->f2ec8 != 0) {
        cellSpurs_spursShutdownTaskset(o->f2ec8);
        cellSpurs_spursJoinTaskset(o->f2ec8);
        o->f2ec8 = 0;
    }
    *(u32 *)p = (u32)D_004CA478;
    *(u32 *)(u64)(u32)p = (u32)D_004CA4B0;
    return func_000F3ED0((u64)p);
}

void func_00313F9C(u8 *p) {
    BigObj *o = (BigObj *)p;
    u32 f = o->f2ec4;
    o->vptr = (u32)D_004CA440;
    o->b2ed8 = 0;
    if (f != 0)
        cellSpurs_spursEventFlagDetachLv2EventQueue((void *)(u64)((u32)p + 0x2980));
    if (o->f2ec8 != 0) {
        cellSpurs_spursShutdownTaskset(o->f2ec8);
        cellSpurs_spursJoinTaskset(o->f2ec8);
        o->f2ec8 = 0;
    }
    *(u32 *)p = (u32)D_004CA478;
    *(u32 *)(u64)(u32)p = (u32)D_004CA4B0;
}

void func_00313F80(u64 p) {
    *(u32 *)p = (u32)D_004CA478;
    *(u32 *)(u32)p = (u32)D_004CA4B0;
    _Unwind_Resume(p);
}
