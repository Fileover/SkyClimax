extern void *D_004CC330[];
extern void func_0023C8D0(void *);

typedef struct Elem23FC Elem23FC;
typedef struct {
    void (*dtor)(Elem23FC *);
} ElemVtbl23FC;
struct Elem23FC {
    ElemVtbl23FC *vt;
    u8 pad[0x90];
};
typedef struct {
    void *vtable;
    u8 pad[0x20];
    Elem23FC elems[8];
} Obj23FC;

void func_0023FC80(Obj23FC *self) {
    Elem23FC *beg = self->elems;
    Elem23FC *end = self->elems + 8;
    self->vtable = D_004CC330;
    while (beg != end) {
        --end;
        end->vt->dtor(end);
    }
    func_0023C8D0(self);
}

extern const char STR_0045ECF8[];
extern void func_0020D1E0(s32, const char *);

typedef struct {
    s32 f0;
    s32 f4;
} Slot23F8;

s32 func_0023F828(Slot23F8 *slots, s32 idx) {
    if (idx < 0 || idx >= 8) {
        func_0020D1E0(0, STR_0045ECF8);
        return 0;
    }
    return slots[idx].f0 != -1;
}

extern f64 func_002B36B8(f64);

f64 func_0023EF1C(f64 a, f64 b) {
    f64 x = (1.0 / a) * (f64)3.1415927f;
    return (1.0 / x) * func_002B36B8(x * b);
}

extern void *D_004CC2C8[];
extern void func_0023D680(void *);
extern void func_002F68B0(void *, u32);

typedef struct {
    void *vtable;
    u8 pad04[0x2c];
    void * volatile vtable2;
} Obj23E6;

void func_0023E6C8(Obj23E6 *self) {
    void *vt = D_004CC2C8;
    self->vtable = vt;
    self->vtable2 = (void *)((u8 *)vt + 0x30);
    func_0023D680(self);
    func_002F68B0(self, 0x80);
}
