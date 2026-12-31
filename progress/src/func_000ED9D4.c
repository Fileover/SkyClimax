/* identical to func_000ED94C (matched), with its names changed by decompdecomp */
extern u32 D_004D2B20[];
extern u32 D_004D2A90[];

typedef struct {
    s32 field_0;
    u8 pad[0x14];
    u8 field_18;
    u8 pad2[7];
    void *field_20;
    void *field_24;
} ObjED;

extern void func_000EE7C0(void);

void func_000ED9D4(ObjED *self) {
    self->field_20 = D_004D2B20;
    self->field_24 = D_004D2A90;
    func_000EE7C0();
    self->field_18 = 0;
}
