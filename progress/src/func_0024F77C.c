extern u32 D_004CC810[];
extern char STR_004603D8[];
extern char STR_004603F8[];

extern void dd_ext(void);
extern void *func_002F6A14(u32, u32, u32, const char *, u32);
extern void func_0020D028(u32, const char *, s32);

__attribute__((noinline)) void func_0024EAD8(void *p, u32 a, u32 b) { dd_ext(); }
__attribute__((noinline)) s32 func_0024EB34(void *p) { dd_ext(); return 0; }
__attribute__((noinline)) void func_0024F308(void *p) { dd_ext(); }

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    f32 fc;
    u32 pad10;
    u32 f14;
    u32 pad18;
    u32 f1c;
} ParamF6AC;

typedef struct {
    u32 vptr;
    u32 vec[3];
    u32 a;
    u32 b;
    u32 c;
    f32 d;
    u32 z0, z1, z2, z3, z4, z5;
    u32 e;
    u32 f;
} BaseF6AC;

void func_0024F6AC(BaseF6AC *self, const ParamF6AC *param) {
    u32 *v = (u32 *)self;
    self->z0 = 0;
    self->z1 = 0;
    *(v += 1) = 0;
    v[2] = 0;
    v[1] = 0;
    self->vptr = (u32)D_004CC810;
    self->f = param->f1c;
    self->a = param->f0;
    self->b = param->f4;
    self->c = param->f8;
    self->d = param->fc;
    self->z5 = 0;
    self->e = param->f14;
    self->z2 = 0;
    self->z3 = 0;
    self->z4 = 0;
}

typedef void (*FnF480)(void *);
typedef struct {
    FnF480 *vtable;
    s32 refcount;
} ObjF480;

__attribute__((noinline)) void func_0024F480(ObjF480 *p) {
    if (--p->refcount <= 0) {
        func_0024F308(p);
        p->vtable[1](p);
    }
}

void *func_0024F5F8(u32 a, u32 b) {
    void *p = func_002F6A14(0x38, a, 2, STR_004603D8, 4);
    if (p != NULL) {
        func_0024EAD8(p, a, b);
        if (func_0024EB34(p) == 0) {
            func_0024F480((ObjF480 *)p);
            p = NULL;
        }
        return p;
    } else {
        func_0020D028(0, STR_004603F8, -3);
        return NULL;
    }
}

s32 func_0024F77C(s32 *p) {
    return p[0x2c / 4] != 0;
}
