extern u32 D_004D2B00[];
extern u32 D_004D29C0[];
extern u32 D_004D2AB0[];
extern u32 D_004D2B30[];
extern u32 D_004D29B8[];
extern u32 D_004D2B08[];

extern void func_0006BC20(void *);
extern void func_0006BB3C(s32);
extern void func_000107C4(s32);
extern void func_000DF8C4(s32);
extern void func_001B8F34(s32);
extern void func_001BCEFC(s32, s32);
extern u8 func_000FF898(s32);
extern void func_000FF920(s32);

typedef struct {
    s32 field_0;
    u8 pad[0x14];
    u8 field_18;
    u8 pad2[7];
    void *field_20;
    void *field_24;
} ObjED;

void func_000ED94C(ObjED *self) {
    self->field_20 = D_004D2B00;
    self->field_24 = D_004D29C0;
    func_0006BC20(self);
    self->field_18 = 0;
}

void func_000ED994(void) {
    func_000107C4(0);
    func_000DF8C4(0);
    func_001B8F34(0);
}

void func_000ED894(ObjED *self) {
    self->field_20 = D_004D2B30;
    self->field_24 = D_004D2AB0;
    func_001BCEFC(self->field_0, 0);
    if (func_000FF898(5) == 0) {
        func_000FF920(5);
    }
    if (func_000FF898(0xa) == 0) {
        func_000FF920(0xa);
    }
    if (func_000FF898(0xf) == 0) {
        func_000FF920(0xf);
    }
}

void func_000EDA1C(ObjED *self) {
    self->field_20 = D_004D2B08;
    self->field_24 = D_004D29B8;
    func_0006BB3C(0);
    self->field_18 = 0;
}
