/* identical to func_00093E78 (matched), with its names changed by decompdecomp */
extern char D_004C9B10[];

typedef struct {
    u32 pad0;
    u32 val;
} Entry610;

typedef struct {
    u32 a, b;
} Item834;

typedef struct {
    u8 pad0[0x610];
    u32 hdr610;
    u32 vals[128];
    u8 pad814[0x834 - 0x814];
    Item834 items[64];
} Mgr93;

typedef struct {
    Mgr93 *mgr;            /* 0x000 */
    void *vtable;          /* 0x004 */
    u32 node_next;         /* 0x008 */
    u32 node_prev;         /* 0x00c */
    u32 node_val;          /* 0x010 */
    u32 pad14;             /* 0x014 */
    u32 pad18;             /* 0x018 */
    u32 head;              /* 0x01c */
    u32 count;             /* 0x020 */
    u8 pad24[0x500];       /* 0x024..0x523 */
    u32 sub0;              /* 0x524 */
    u32 sub1;              /* 0x528 */
} Global93;

extern Global93 B_00C5D448;

extern void dummy_ext93(u32, void *, void *, void *, void *, f32, void *);
__attribute__((noinline)) void func_00093EC0(u32 a, void *b, void *c, void *d, void *e, f32 f, void *g) {
    dummy_ext93(a, b, c, d, e, f, g);
}

void func_00094360(s32 index, void *b, void *c, void *d, f32 f, void *g) {
    Mgr93 *base = B_00C5D448.mgr;
    u32 val = base->vals[index];
    Item834 *item = &base->items[index];
    func_00093EC0(val, item, b, c, d, f, g);
}

void func_000931B0(s32 init, s32 prio) {
    if (init == 1 && prio == 0xffff) {
        B_00C5D448.vtable = D_004C9B10;
        u32 *node = &B_00C5D448.node_next;
        B_00C5D448.head = (u32)node;
        B_00C5D448.count = 0;
        B_00C5D448.sub1 = 0;
        B_00C5D448.sub0 = 0;
        node[1] = (u32)node;
        node[0] = (u32)node;
    } else if (init == 0 && prio == 0xffff) {
        B_00C5D448.vtable = D_004C9B10;
    }
}

typedef struct {
    f32 m[16];
} Mat44_91;

typedef struct {
    u8 pad0[0x24];
    Mat44_91 mat;
    f32 f64;
    u32 f68;
    u32 f6c;
} Obj918E8;

void func_000918E8(Obj918E8 *self, const u32 *p4, const f32 *p5, const Mat44_91 *p6, s32 flag7) {
    s32 uninit_flag;
    if (p6 != NULL) {
        self->mat = *p6;
    }
    if (uninit_flag != 0) {
        self->f6c = *p4;
    }
    if (flag7 != 0) {
        self->f64 = *p5;
    }
}

typedef struct {
    u8 pad[0x24];
    f32 f;
} Obj917E0;

void func_000917E0(Obj917E0 *s, s32 a, const f32 *p) {
    if (p != NULL) {
        s->f = *p;
    }
}
