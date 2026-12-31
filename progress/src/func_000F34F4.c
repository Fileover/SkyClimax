extern void *D_00565694;
extern void *func_001B89E4(s32);

void *func_000F3F38(u32 x) {
    return ((void *(*)(u32))D_00565694)(x);
}

u64 func_000F3520(void) {
    u8 *p = (u8 *)func_001B89E4(0x1f);
    u8 v = 0;
    if (p != NULL) {
        v = p[2];
    }
    return (u8)(v ^ 1);
}

typedef struct {
    u8 pad0[0x124];
    s32 f124;
    u8 pad1[0x18];
    u8 f140;
} ObjF34F4;

s32 func_000F34F4(ObjF34F4 *self) {
    if (self->f124 == -1)
        return 0;
    if (self->f140 != 0)
        self->f140 = 0;
    return 0;
}

typedef struct {
    u8 pad[0x590];
    u32 f590;
} ObjF34B4;

void func_000F34B4(void) {
    ObjF34B4 *p = (ObjF34B4 *)func_001B89E4(0x1f);
    if (p != NULL) {
        p->f590 = 4;
    }
}
