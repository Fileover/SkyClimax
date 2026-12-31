/* identical to func_0025589C (matched), with its names changed by decompdecomp */
extern void *D_004CCAF0;
struct Mgr {
    char pad[8];
    u32 val;
};
extern struct Mgr *B_016DACDC;
void func_002AC0A0(void *, int, int);

typedef u32 __attribute__((may_alias)) u32_a;

struct Inner {
    u32_a vtable;
    char pad[0x244];
    u32 f250;
    u32 f254;
    u32 f258;
};

struct Outer {
    u32 a;
    u32 b;
    struct Inner inner;
    char pad_25c[4];
    u32 f260;
    u32 f264;
    u32 f268;
    u32 f26c;
    char buf[0x120];
    u32 f390;
    u32 f394;
    u32 f398;
    u32 f39c;
    u32 f3a0;
    u32 f3a4;
};

void func_00255940(struct Outer *self, u32 a, u32 b) {
    struct Inner *inner;
    self->a = a;
    self->b = b;
    inner = &self->inner;
    inner->vtable = (u32)&D_004CCAF0;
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
    self->f398 = B_016DACDC->val;
    self->f3a4 = 1;
    self->f39c = 0;
    self->f3a0 = 0;
}
