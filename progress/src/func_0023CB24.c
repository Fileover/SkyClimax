extern void *D_004CC1E0[];
extern void *D_004CC258[];
extern void *D_004CC268[];
extern const char D_003D0970[];
extern const char STR_0045E6A0[];

typedef struct {
    u32 pad;
    const char *ver;
} B16DAC54_t;
extern B16DAC54_t B_016DAC54;

extern void func_0025D7EC(void *, u32, u32, u32, u32, u32);
extern void func_0025D7BC(void *);
extern void func_002F68B0(void *, u32);

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
} ParamD194;

typedef struct {
    void *vtable;
    u8 pad4[0x2c];
    void *vtable2;
    u32 f34;
    u32 f38;
    u32 f3c;
    u32 f40;
    u32 f44;
    u32 f48;
    u32 f4c;
    u32 f50;
    u32 f54;
    u32 f58;
    u32 f5c;
} ObjD194;

void func_0023D194(ObjD194 *self, const ParamD194 *param) {
    func_0025D7EC(self, param->f0, param->f4, param->f8, param->f10, 2);
    self->vtable = D_004CC1E0;
    self->vtable2 = (void *)((u8 *)D_004CC1E0 + 0x2c);
    self->f3c = param->f8;
    self->f40 = param->f10;
    self->f44 = 48000;
    self->f5c = 0;
    self->f34 = 0;
    self->f38 = 0;
    self->f48 = 0;
    self->f4c = 0;
    self->f50 = 0;
    self->f54 = 0;
    self->f58 = 0;
}

typedef struct {
    void *vptr0;
    u8 pad[0x2c];
    void * volatile vptr30;
} ObjD6CC;

void func_0023D6CC(ObjD6CC *self) {
    self->vptr0 = D_004CC1E0;
    self->vptr30 = (u8 *)D_004CC1E0 + 0x2c;
    self->vptr30 = D_004CC258;
    self->vptr30 = D_004CC268;
    func_0025D7BC(self);
    func_002F68B0(self, 0x60);
}

typedef struct ObjCB24 ObjCB24;
typedef struct {
    void (*f0)(void);
    void (*f1)(void);
    void (*fn_8)(ObjCB24 *);
    void (*f3)(void);
    void (*f4)(void);
    void (*f5)(void);
    void (*fn_18)(ObjCB24 *);
} VTableCB24;
struct ObjCB24 {
    VTableCB24 *vtable;
};

void func_0023CB24(ObjCB24 *obj) {
    obj->vtable->fn_18(obj);
    obj->vtable->fn_8(obj);
}

const char *func_0023C844(void) {
    B_016DAC54.ver = D_003D0970;
    return STR_0045E6A0;
}
