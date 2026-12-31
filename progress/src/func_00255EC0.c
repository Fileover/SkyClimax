extern void func_0020BC84(u32, u64);
extern void func_00263304(u64);

typedef struct SubObj SubObj;
typedef struct {
    void (*destructor)(SubObj *);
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
    SubObj *f260;
    u32 f264;
    u32 f268;
    SubObj *f26c;
    u8  buf[0x120];
    SubObj *f390;
    u32 f394;
    u32 f398;
    u32 f39c;
    u32 f3a0;
    u32 f3a4;
} Outer;

extern void func_00263474(void *);

void func_00255EC0(Outer *o) {
    if (o->f26c != NULL) {
        o->f26c->vtable->destructor(o->f26c);
        o->f26c = NULL;
    }
    if (o->f390 != NULL) {
        func_0020BC84(o->a, (u64)o->f390);
        o->f390 = NULL;
    }
    if (o->f260 != NULL) {
        func_00263304((u64)o->f260);
        func_00263474(o->f260);
        o->f260 = NULL;
    }
}
