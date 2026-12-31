extern u32 D_004CCAF0[];
extern u32 B_016DACDC[];
extern void func_002AC0A0(void *p, u32 v, u32 n);
extern int func_00262D10(u32 v);

typedef struct {
    u32 vtable;        /* 0x000 */
    u8  pad0[0x244];   /* 0x004 */
    u32 f248;          /* 0x248 */
    u32 f24c;          /* 0x24c */
    u32 f250;          /* 0x250 */
    u8  pad1[4];       /* 0x254 */
} Inner;               /* 0x258 */

typedef struct {
    u32 a;
    u32 b;
    Inner inner;       /* 0x008 */
    u32 f260;
    u32 f264;
    u32 f268;
    u32 f26c;
    u8  buf[0x120];    /* 0x270 */
    u32 f390;
    u32 f394;
    u32 f398;
    u32 f39c;
    u32 f3a0;
    u32 f3a4;
} Outer;

void func_0025589C(Outer *o, u32 a, u32 b) {
    Inner *in;
    o->a = a;
    o->b = b;
    in = &o->inner;
    in->vtable = (u32)&D_004CCAF0;
    in->f248 = 0;
    in->f24c = 0;
    in->f250 = 0;
    o->f260 = 0;
    o->f264 = 0;
    o->f268 = 0;
    o->f26c = 0;
    func_002AC0A0((void *)((u32)(u64)o + 0x270), 0, 0x120);
    o->f394 = 0;
    o->f390 = 0;
    o->f398 = *(u32 *)((u8 *)(u64)B_016DACDC[0] + 8);
    o->f39c = 0;
    o->f3a0 = 0;
    o->f3a4 = 1;
}

void func_00255A20(Outer *o) {
    Inner *in = &o->inner;
    u32 st = o->f268;
    o->f394 = 0;
    o->f39c = 0;
    in->f250 = 0;
    in->f248 = 0;
    in->f24c = 0;
    if (st == 4)
        B_016DACDC[3] = 0;
    o->f268 = 0;
}

typedef void (*VFn)(void *);

void func_00255A58(Outer *o) {
    u32 st = o->f264;
    if (st != 0 && st != 3) {
        u32 obj = o->f26c;
        u32 vt = *(u32 *)(u64)obj;
        u32 fd = *(u32 *)((u8 *)(u64)vt + 8);
        ((VFn)(u64)fd)((void *)(u64)obj);
        o->f3a0 = 1;
    } else {
        func_00255A20(o);
        o->f264 = 0;
        o->f3a0 = 0;
    }
}

typedef struct { u8 pad[0x260]; u32 f; } S2;
void func_00255AE8(S2 *s) {
    func_00262D10(s->f);
}
