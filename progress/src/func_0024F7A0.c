extern u32 D_004CC7F0[];
extern u32 D_004CC7D0[];
extern void func_002F68B0(void *, s32);

typedef struct Sub24F Sub24F;
typedef f32 (*Method24F)(Sub24F *);

struct Sub24F {
    Method24F *vtable;
    u8 pad04[0x34];
    s32 f38;
};

typedef struct {
    u8 pad00[0x28];
    Sub24F *sub;
} Container24F;

typedef struct {
    u8 pad[0x20];
    u32 f20;
    u32 f24;
} Param82C;

typedef struct {
    void *vptr;
    u8 pad[0x3c];
    u32 f40;
    u32 f44;
} Obj82C;

typedef struct {
    u8 pad[0x20];
    f32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
} Param8CC;

typedef struct {
    void *vptr;
    u8 pad[0x3c];
    u32 f40;
    u32 f44;
    u32 f48;
    f32 f4c;
} Obj8CC;

__attribute__((noinline)) void func_0024F6AC(void *self, const void *param) {
    func_002F68B0(self, (s32)param);
}

void func_0024F82C(Obj82C *self, const Param82C *param) {
    func_0024F6AC(self, param);
    self->vptr = D_004CC7F0;
    self->f40 = param->f20;
    self->f44 = param->f24;
}

s32 func_0024F80C(Container24F *p) {
    Sub24F *sub = p->sub;
    if (sub == NULL) {
        return 0;
    }
    return sub->f38;
}

f32 func_0024F7A0(Container24F *p) {
    Sub24F *sub = p->sub;
    if (sub != NULL) {
        return sub->vtable[2](sub);
    }
    return 0.0f;
}

void func_0024F8CC(Obj8CC *self, const Param8CC *param) {
    func_0024F6AC(self, param);
    self->vptr = D_004CC7D0;
    self->f44 = param->f28;
    self->f40 = param->f24;
    self->f48 = param->f2c;
    self->f4c = param->f20;
}
