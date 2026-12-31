extern u32 B_016DABF8[];
extern void func_0022D974(u32, s32);
void func_0022D99C(s32 arg) {
    u32 r = B_016DABF8[0];
    u32 *node = (u32 *)(r - 0x10);
    if (r != 0 && (s32)node != 0) {
        s32 v = arg;
        do {
            func_0022D974((u32)node, v);
            r = *(u32 *)((u8 *)node + 0x14);
            node = (u32 *)(r - 0x10);
        } while (r != 0);
    }
}

void func_0022D924(void *self, u32 *out) {
    u32 *vtable = *(u32 **)self;
    *out = 0;
    ((void (*)(void *, u32, u32 *))((void **)vtable)[9])(self, 0, out);
}

void func_0022D888(void *self, u32 arg, u32 *out) {
    void *obj = *(void **)((u8 *)self + 0x38);
    void **vtable = *(void ***)obj;
    *out = 0;
    ((void (*)(void *, u32, u32 *))vtable[5])(obj, arg, out);
    if (*out == 0)
        ((void (*)(void *, u32 *))vtable[12])(obj, out);
}
