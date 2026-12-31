typedef struct Inner38A Inner38A;
typedef struct Inner38B Inner38B;
typedef struct Mid38A Mid38A;
typedef struct Mid38B Mid38B;

struct Inner38A { u8 pad[0x10d8]; volatile f32 f; };
struct Inner38B { u8 pad[0x1194]; volatile f32 f; };
struct Mid38A { u8 pad[0x38]; Inner38A *f38; };
struct Mid38B { u8 pad[0x38]; Inner38B *f38; };

typedef struct {
    void (** volatile vtable)(void *);
    u8 pad4[0xa4];
    Mid38A *fa8;
} SubA;

typedef struct {
    void (** volatile vtable)(void *);
    u8 pad4[0xa4];
    Mid38B *fa8;
} SubB;

typedef struct {
    u8 pad0[8];
    SubA *f8;
} ObjA;

typedef struct {
    u8 pad0[8];
    SubB *f8;
} ObjB;

void func_00239870(ObjA *p, u32 a2, u32 *out, f32 v) {
    (void)a2;
    *out = 0;
    p->f8->vtable[1](p->f8);
    p->f8->fa8->f38->f = v;
    p->f8->vtable[2](p->f8);
}

void func_002395DC(ObjB *p, u32 a2, u32 *out, f32 v) {
    (void)a2;
    *out = 0;
    p->f8->vtable[1](p->f8);
    p->f8->fa8->f38->f = v;
    p->f8->vtable[2](p->f8);
}
