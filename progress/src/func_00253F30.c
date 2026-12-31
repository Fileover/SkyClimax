/* identical to func_00251DF8 (matched), with its names changed by decompdecomp */
extern void *D_004CC970[];

typedef struct {
    void *vtable;
    u32 b;
    u32 c;
    u32 d;
} ObjDF8;

void func_00253F30(ObjDF8 *p, u32 b, u32 d) {
    p->vtable = D_004CC970;
    p->b = b;
    p->c = 0;
    p->d = d;
}

typedef struct {
    u8 pad[8];
    void *val;
} EntryE14;

typedef struct {
    u8 pad[8];
    EntryE14 **arr;
} ObjE14;

void *func_00251E14(ObjE14 *self, u32 idx) {
    EntryE14 *e = self->arr[idx];
    return e ? e->val : NULL;
}

typedef struct {
    void (*fn[0x12])(void *);
} VTableE44;

typedef struct {
    VTableE44 *vtable;
} ObjE44;

void func_00251E44(ObjE44 *p) {
    if (p) {
        p->vtable->fn[0x44 / 4](p);
    }
}

typedef struct ObjD8C ObjD8C;
typedef struct {
    void (*fn[0x10])(ObjD8C *);
} VTableD8C;
struct ObjD8C {
    VTableD8C *vtable;
};

void func_00251D8C(ObjD8C *obj) {
    obj->vtable->fn[0x30 / 4](obj);
    obj->vtable->fn[0x28 / 4](obj);
}
