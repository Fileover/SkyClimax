extern u32 D_004CCF68[];
extern u32 D_004CC5E8[];

typedef struct {
    volatile u32 vptr;
    u32 f4;
    u32 f8;
    u32 fc;
    volatile u32 f10;
    volatile u32 f14;
    u32 f18;
} ObjDF8;

void func_00248DF8(ObjDF8 *s, u32 a, u32 b, u32 c) {
    s->vptr = (u32)&D_004CCF68;
    s->f8 = c;
    s->f4 = b;
    s->vptr = (u32)&D_004CC5E8;
    s->f18 = 0x100;
    s->fc = a;
    s->f14 = 0;
    s->f10 = 0;
}

typedef struct ObjectD8C ObjectD8C;
typedef struct VTableD8C {
    void (*f0)(void);
    void (*fn_4)(ObjectD8C *);
    void (*f2)(void);
    void (*f3)(void);
    void (*fn_10)(ObjectD8C *);
} VTableD8C;
struct ObjectD8C {
    VTableD8C *vtable;
};

void func_00248D8C(ObjectD8C *obj) {
    void (*fn)(ObjectD8C *) = obj->vtable->fn_10;
    fn(obj);
    obj->vtable->fn_4(obj);
}

typedef struct {
    u8 pad[0x18];
    u32 f18;
} ObjE68;

u32 func_00248E68(ObjE68 *self) {
    u32 ret = self->f18;
    if (ret >= 0xFFFFFF00u) {
        self->f18 = 0x100;
    } else {
        self->f18 = ret + 0x100;
    }
    return ret;
}

typedef struct {
    u8 pad[0x18];
    u8 *f18;
} ObjD80;

void func_00248D80(ObjD80 *self, u8 val) {
    self->f18[1] = val;
}
