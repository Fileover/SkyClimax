extern u32 D_004CCAF0[];
extern u32 B_016DACDC[];
extern void func_002AC0A0(void *p, u32 v, u32 n);
extern void func_00261E74(u64);
extern void func_0020D1E0(u32, const char *);
extern const char STR_00460C88[];
extern void func_0020BC84(u32, u64);
extern void func_00263304(u64);
extern void func_00263474(u32);
extern void func_00261F6C(u64);

typedef struct {
    u32 vtable;
    u8  pad0[0x244];
    u32 f248;
    u32 f24c;
    u32 f250;
    u8  pad1[4];
} Inner;

typedef struct {
    u32 a;
    u32 b;
    Inner inner;
    u32 f260;
    u32 f264;
    u32 f268;
    u32 f26c;
    u8  buf[0x120];
    u32 f390;
    u32 f394;
    u32 f398;
    u32 f39c;
    u32 f3a0;
    u32 f3a4;
} Outer;

typedef void (*VFn)(void *);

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

void func_00255E40(void) {
    u32 p = B_016DACDC[0];
    if (p != 0)
        func_00261E74(p);
    else
        func_0020D1E0(0, STR_00460C88);
}

void func_00255EC0(Outer *o) {
    u32 obj = o->f26c;
    if (obj != 0) {
        u32 vt = *(u32 *)(u64)obj;
        u32 fd = *(u32 *)(u64)vt;
        ((VFn)(u64)fd)((void *)(u64)obj);
        o->f26c = 0;
    }
    if (o->f390 != 0) {
        func_0020BC84(o->a, (u64)o->f390);
        o->f390 = 0;
    }
    if (o->f260 != 0) {
        func_00263304((u64)o->f260);
        func_00263474(o->f260);
        o->f260 = 0;
    }
}

void func_00256100(void) {
    u32 p = B_016DACDC[0];
    if (p != 0)
        func_00261F6C(p);
}
