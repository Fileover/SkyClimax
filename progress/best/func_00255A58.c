extern u32 B_016DACDC[];

typedef struct SubObj SubObj;
typedef struct {
    u32 pad0;
    u32 pad1;
    void (*fn)(SubObj *);
} SubVTable;
struct SubObj {
    SubVTable *vtable;
};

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
    SubObj *f26c;
    u8  buf[0x120];
    u32 f390;
    u32 f394;
    u32 f398;
    u32 f39c;
    u32 f3a0;
    u32 f3a4;
} Outer;

__attribute__((noinline)) void func_00255A20(void) {
    B_016DACDC[0] = 1;
}

void func_00255A58(Outer *o) {
    u32 st = o->f264;
    if (st != 0 && st != 3) {
        o->f26c->vtable->fn(o->f26c);
        o->f3a0 = 1;
    } else {
        func_00255A20();
        o->f264 = 0;
        o->f3a0 = 0;
    }
}
