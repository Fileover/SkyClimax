extern void func_002A18D4(void *, const void *, u32);

typedef struct {
    u8 pad[0x128];
    s32 f128;
    void *f12c;
    u8 *f130;
    s32 f134;
    s32 f138;
    s32 f13c;
    u8 f140;
} ObjF3;

void func_000F343C(ObjF3 *self, const void *src, s32 len) {
    if (src == NULL || len <= 0)
        return;
    s32 n = self->f128;
    if (len < n)
        n = len;
    func_002A18D4(self->f12c, src, (u32)n);
    self->f140 = 1;
}

s32 func_000F338C(ObjF3 *self, void *dst, s32 max_len) {
    if (dst == NULL)
        return 0;
    s32 count = self->f13c;
    if (count <= 0)
        return count;
    s32 n = self->f134;
    if (n > max_len)
        n = max_len;
    func_002A18D4(dst, self->f130 + self->f138 * self->f128, (u32)n);
    self->f13c--;
    self->f138 = (self->f138 + 1) % 16;
    return count;
}

extern void dummy_ext(void);
__attribute__((noinline)) void func_000F5850(void) {
    dummy_ext();
}
extern void func_000FC8D0(void);

typedef struct {
    u8 pad[0x303c];
    u32 w[7];
    u8 b[13];
    u8 f3065;
} B115C8E0;

extern B115C8E0 B_0115C8E0;

void func_000F5A50(void) {
    B_0115C8E0.f3065 = 1;
    B_0115C8E0.w[6] = 0;
    B_0115C8E0.w[0] = 0;
    B_0115C8E0.w[1] = 0;
    B_0115C8E0.w[2] = 0;
    B_0115C8E0.w[3] = 0;
    B_0115C8E0.w[4] = 0;
    B_0115C8E0.w[5] = 0;
    B_0115C8E0.b[0] = 1;
    B_0115C8E0.b[1] = 1;
    B_0115C8E0.b[2] = 1;
    B_0115C8E0.b[3] = 1;
    B_0115C8E0.b[4] = 1;
    B_0115C8E0.b[5] = 1;
    B_0115C8E0.b[6] = 1;
    B_0115C8E0.b[7] = 1;
    B_0115C8E0.b[8] = 1;
    B_0115C8E0.b[9] = 1;
    B_0115C8E0.b[10] = 1;
    B_0115C8E0.b[11] = 1;
    B_0115C8E0.b[12] = 1;
    func_000F5850();
    func_000FC8D0();
}
