extern void *D_004CC278[];
extern const char STR_0045EBF8[];
extern void func_0023D194(void *, void *);
extern void func_0023D680(void *);
extern void func_002F68B0(void *, u32);
extern void func_0020BC84(void *, void *);
extern s32 cellSpurs_spursJoinTaskset(void *);
extern void func_0020D1D4(u32, const char *, u32);

typedef struct {
    void *vtable;
    u8 pad04[0x14];
    void *f18;
    u8 pad1c[0x14];
    void * volatile vtable2;
    u8 pad34[0x2c];
    u32 f60;
    void *f64;
    void *f68;
    void *f6c;
    u32 f70;
    u32 f74;
    u32 f78;
} Obj23D;

void func_0023DE2C(Obj23D * __restrict self, void *param) {
    func_0023D194(self, param);
    void *vt = D_004CC278;
    self->vtable = vt;
    self->vtable2 = (void *)((u8 *)vt + 0x30);
    self->f60 = 0;
    self->f64 = NULL;
    self->f68 = NULL;
    self->f6c = NULL;
    self->f70 = 0;
    self->f74 = 0;
    self->f78 = 0;
}

void func_0023DD6C(Obj23D *self) {
    void *vt = D_004CC278;
    self->vtable = vt;
    self->vtable2 = (void *)((u8 *)vt + 0x30);
    func_0023D680(self);
    func_002F68B0(self, 0x7c);
}

void func_0023E03C(Obj23D *self) {
    if (self->f6c != NULL) {
        func_0020BC84(self->f18, self->f6c);
        self->f6c = NULL;
    }
    if (self->f68 != NULL) {
        func_0020BC84(self->f18, self->f68);
        self->f68 = NULL;
    }
    if (self->f64 != NULL) {
        func_0020BC84(self->f18, self->f64);
        self->f64 = NULL;
    }
}

void func_0023E2F4(Obj23D *self) {
    if (self->f64 != NULL) {
        s32 ret = cellSpurs_spursJoinTaskset(self->f64);
        if (ret < 0) {
            func_0020D1D4(0, STR_0045EBF8, (u32)ret);
        }
    }
}
