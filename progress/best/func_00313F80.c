extern u32 D_004CA3D0[];
extern u32 D_004CA440[];
extern u32 D_004CA478[];
extern u32 D_004CA4B0[];
extern void func_002F4DA8(void *);
extern void cellSpurs_spursEventFlagDetachLv2EventQueue(void *);
extern void cellSpurs_spursShutdownTaskset(void *);
extern void cellSpurs_spursJoinTaskset(void *);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

void func_00313F80(void *p) {
    *(u32 *)p = (u32)D_004CA478;
    *(u32 *)p = (u32)D_004CA4B0;
    _Unwind_Resume(p);
}

typedef struct {
    volatile u32 vptr;
    u8 pad0[0x2980 - 4];
    u8 event_flag[0x2ec4 - 0x2980];
    u32 f2ec4;
    void *f2ec8;
    void *f2ecc;
    u8 pad1[0x2ed8 - 0x2ed0];
    u8 f2ed8;
} SpursObj314;

void func_00314124(SpursObj314 *self, void *eh) {
    self->vptr = (u32)D_004CA440;
    self->f2ed8 = 0;
    if (self->f2ec4 != 0) {
        cellSpurs_spursEventFlagDetachLv2EventQueue(&self->event_flag);
    }
    if (self->f2ec8 != NULL) {
        cellSpurs_spursShutdownTaskset(self->f2ec8);
        cellSpurs_spursJoinTaskset(self->f2ec8);
        self->f2ec8 = NULL;
    }
    self->vptr = (u32)D_004CA4B0;
    _Unwind_Resume(eh);
}

void func_003141AC(SpursObj314 *self) {
    self->vptr = (u32)D_004CA3D0;
    if (self->f2ecc != NULL) {
        func_002F4DA8(self->f2ecc);
        self->f2ecc = NULL;
    }
    self->vptr = (u32)D_004CA440;
    self->f2ed8 = 0;
    if (self->f2ec4 != 0) {
        cellSpurs_spursEventFlagDetachLv2EventQueue(&self->event_flag);
    }
    if (self->f2ec8 != NULL) {
        cellSpurs_spursShutdownTaskset(self->f2ec8);
        cellSpurs_spursJoinTaskset(self->f2ec8);
        self->f2ec8 = NULL;
    }
    self->vptr = (u32)D_004CA4B0;
}

typedef struct {
    u8 pad[0x4c];
    u32 f4c;
} Obj3142FC;

s32 func_003142FC(Obj3142FC *self) {
    self->f4c = 0;
    return 1;
}
