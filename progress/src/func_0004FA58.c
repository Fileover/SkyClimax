typedef struct __attribute__((may_alias)) {
    u8 pad0[0x64];
    void *f64;
    u8 pad68[0x228];
    void *f290;
} Elem4F;

extern void func_001A481C(void *p);

void func_0004FA58(s32 p) {
    s32 i;
    for (i = 0; i < 0x200; i++, p += 0x294) {
        Elem4F *e = (Elem4F *)p;
        if (e->f64 != NULL) {
            func_001A481C(&e->f64);
        }
        if (e->f290 != NULL) {
            func_001A481C(&e->f290);
        }
    }
}
