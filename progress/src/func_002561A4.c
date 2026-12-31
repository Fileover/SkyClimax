extern void *D_004CCAF0;
extern u8 D_004DE890[];
extern const char STR_00460D38[];

typedef struct {
    u8 pad[8];
    u32 val;
} Mgr256;

typedef struct {
    Mgr256 *mgr;
    void *vtbl;
    u32 f08;
    u32 f0c;
    s32 refcount;
} Global256;

extern Global256 B_016DACDC;

extern void func_002AC0A0(void *, s32, s32);
extern void func_00262780(void *);
extern void func_0020CC5C(void);
extern void func_0020CCC0(void);
extern Mgr256 *func_00262A50(void *, s32, s32);
extern void func_0020D1E0(s32, const char *);

struct Inner255 {
    void *vtable;
    u8 pad[0x244];
    u32 f250;
    u32 f254;
    u32 f258;
};

struct Outer255 {
    u32 a;
    u32 b;
    struct Inner255 inner;
    u8 pad_25c[4];
    u32 f260;
    u32 f264;
    u32 f268;
    u32 f26c;
    u8 buf[0x120];
    u32 f390;
    u32 f394;
    u32 f398;
    u32 f39c;
    u32 f3a0;
    u32 f3a4;
};

void func_0025589C(struct Outer255 *self, u32 a, u32 b) {
    struct Inner255 *inner;
    self->a = a;
    self->b = b;
    inner = &self->inner;
    inner->vtable = &D_004CCAF0;
    inner->f250 = 0;
    inner->f254 = 0;
    inner->f258 = 0;
    self->f260 = 0;
    self->f264 = 0;
    self->f268 = 0;
    self->f26c = 0;
    func_002AC0A0(self->buf, 0, 0x120);
    self->f394 = 0;
    self->f390 = 0;
    self->f3a4 = 1;
    self->f3a0 = 0;
    self->f39c = 0;
    self->f398 = B_016DACDC.mgr->val;
}

__attribute__((noinline)) void func_00256138(void) {
    if (B_016DACDC.mgr != NULL) {
        func_00262780(B_016DACDC.mgr);
        B_016DACDC.mgr = NULL;
    }
    func_0020CC5C();
}

void func_00256188(void) {
    B_016DACDC.refcount--;
    if (B_016DACDC.refcount == 0) {
        func_00256138();
    }
}

s32 func_002561A4(void *a, s32 b, s32 c) {
    Mgr256 *m;
    func_0020CCC0();
    m = func_00262A50(a, b, c);
    B_016DACDC.mgr = m;
    if (m == NULL) {
        func_0020D1E0(0, STR_00460D38);
        func_00256138();
        return 0;
    }
    B_016DACDC.vtbl = D_004DE890;
    return 1;
}
