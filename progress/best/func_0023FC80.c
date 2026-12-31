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
typedef struct __attribute__((may_alias)) {
    void *vtable;
    u8 pad[0x20];
    Elem23FC elems[8];
} Obj23FC;

void func_0023FC80(Obj23FC *self) {
    Elem23FC *end = self->elems + 8;
    Elem23FC *beg = self->elems;
    self->vtable = D_004CC330;
    if (beg != end) {
        do {
            --end;
            end->vt->dtor(end);
        } while (end != beg);
    }
    func_0023C8D0(self);
}
