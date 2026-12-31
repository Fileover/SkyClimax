extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);

typedef struct {
    u32 f0;
    s32 refs;
} Facet;

void func_00353F9C(Facet *self) {
    func_002A7CAC(0);
    if (self->refs != -1) {
        self->refs++;
    }
    func_002A7C30(0);
}

extern u32 func_002A6588(void);
extern u32 func_002A81B0(void);

typedef struct {
    u32 a;
    u32 b;
} Pair353F58;

Pair353F58 *func_00353F58(u64 dst) {
    Pair353F58 *p = (Pair353F58 *)(u32)dst;
    p->a = func_002A6588();
    p->b = func_002A81B0();
    return p;
}
