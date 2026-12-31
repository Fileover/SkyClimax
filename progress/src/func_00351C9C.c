/* identical to func_0032A648 (matched), with its names changed by decompdecomp */
extern char D_004CD204[];
extern char D_004CD258[];
extern void func_002B47F8(void *);
extern void func_000F3ED0(void *);

typedef struct {
    void * volatile vptr;
} Base32A648;

typedef struct {
    void *vptr0;
    u32 pad4;
    void * volatile vptr1;
} Derived32A648;

void func_00351C9C(Derived32A648 *self) {
    self->vptr0 = D_004CD204;
    self->vptr1 = D_004CD204 + 0x14;
    Base32A648 *b = (Base32A648 *)((char *)self + 8);
    b->vptr = D_004CD258;
    func_002B47F8(b);
    func_000F3ED0(self);
}

typedef struct StreamBuf329944 StreamBuf329944;
typedef s32 (*Vfn329944)(StreamBuf329944 *);

struct StreamBuf329944 {
    Vfn329944 *vtable;  /* 0x00 */
    u8 pad04[0x1c];     /* 0x04 */
    u8 **p20;           /* 0x20 */
    u8 pad24[0x2c];     /* 0x24 */
    s64 *p50;           /* 0x50 */
    s64 *p54;           /* 0x54 */
};

s32 func_00329944(StreamBuf329944 *self) {
    if (self->vtable[7](self) == -1) {
        return -1;
    }
    (*self->p50)++;
    (*self->p54)++;
    return *(*self->p20)++;
}

extern void *func_002A18D4(void *dest, const void *src, u32 n);

const char *func_00329798(void *unused, const char *first, const char *last, void *dst) {
    func_002A18D4(dst, first, (u32)(last - first));
    return last;
}

const char *func_00329754(void *unused, const char *first, const char *last, void *unused2, void *dst) {
    func_002A18D4(dst, first, (u32)(last - first));
    return last;
}
