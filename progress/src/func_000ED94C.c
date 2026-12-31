extern u32 D_004D2B00[];
extern u32 D_004D29C0[];

typedef struct {
    s32 field_0;
    u8 pad[0x14];
    u8 field_18;
    u8 pad2[7];
    void *field_20;
    void *field_24;
} ObjED;

extern void func_0006BC20(void);

void func_000ED94C(ObjED *self) {
    self->field_20 = D_004D2B00;
    self->field_24 = D_004D29C0;
    func_0006BC20();
    self->field_18 = 0;
}
