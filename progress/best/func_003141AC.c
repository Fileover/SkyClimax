extern u32 D_004CA3D0[];
extern u32 D_004CA440[];
extern u32 D_004CA4B0[];
extern void func_002F4DA8(void *);
extern s32 cellSpurs_spursEventFlagDetachLv2EventQueue(void *);
extern s32 cellSpurs_spursShutdownTaskset(void *);
extern s32 cellSpurs_spursJoinTaskset(void *);

typedef struct __attribute__((may_alias)) {
    u32 vptr;
    u8 pad0[0x2980 - 4];
    u8 event_flag[0x2ec4 - 0x2980];
    void *f2ec4;
    void *f2ec8;
    void *f2ecc;
    u8 pad1[0x2ed8 - 0x2ed0];
    u8 f2ed8;
} SpursObj314;

void func_003141AC(SpursObj314 *self) {
    self->vptr = (u32)D_004CA3D0;
    if (self->f2ecc != NULL) {
        func_002F4DA8(self->f2ecc);
        self->f2ecc = NULL;
    }
    self->vptr = (u32)D_004CA440;
    self->f2ed8 = 0;
    if (self->f2ec4 != NULL) {
        cellSpurs_spursEventFlagDetachLv2EventQueue(&self->event_flag);
    }
    if (self->f2ec8 != NULL) {
        cellSpurs_spursShutdownTaskset(self->f2ec8);
        cellSpurs_spursJoinTaskset(self->f2ec8);
        self->f2ec8 = NULL;
    }
    self->vptr = (u32)D_004CA4B0;
}
