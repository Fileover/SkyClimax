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
    volatile u32 f08;
    volatile u32 f0c;
} Obj111DC;

void func_000111DC(Obj111DC *self, u32 a, u32 b) {
    func_000D14A0(self);
    self->f0c = 0;
    self->vtable = D_004C9908;
    self->f04 = 6;
    self->f08 = 0;
    B_00571C24.b = b;
    B_00571C24.a = a;
}

f32 func_0002D8F0(u16 h) {
    union { u32 u; f32 f; } v;
    if (h != 0) {
        v.u = ((u32)(h & 0x8000) << 16) | ((((u32)(h & 0x7fff)) << 13) + 0x38000000);
    } else {
        v.u = 0;
    }
    return v.f;
}
