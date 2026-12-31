/* identical to func_000111DC (matched), with its names changed by decompdecomp */
extern void func_000D14A0(void *);
extern void *D_004C9908[];

typedef struct __attribute__((may_alias)) {
    u32 pad[3];
    volatile u32 a;
    volatile u32 b;
} Global571C24;

extern Global571C24 B_00571C24;

typedef struct __attribute__((may_alias)) {
    void *vtable;
    u32 f04;
    u32 f08;
    u32 f0c;
} Obj111DC;

void func_0001124C(Obj111DC *self, u32 a, u32 b) {
    func_000D14A0(self);
    self->f08 = 0;
    self->vtable = D_004C9908;
    self->f04 = 6;
    self->f0c = 0;
    B_00571C24.b = b;
    B_00571C24.a = a;
}
