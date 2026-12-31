/* identical to func_00250188 (matched), with its names changed by decompdecomp */
typedef struct Obj250 Obj250;
struct Obj250 {
    u8 pad00[0x20];
    s32 f20;
    u32 f24;
    Obj250 *f28;
    void *f2c;
    s32 f30;
    s32 f34;
    u32 f38;
};

extern void func_00248C04(void *, s32);
extern void func_00248CE0(void *);

void func_00250134(Obj250 *self, s32 val) {
    if (self->f2c != NULL) {
        func_00248C04(self->f2c, val);
    }
    self->f34 = val;
}

void func_00250374(Obj250 *self) {
    s32 state = self->f20;
    if (state == 0) {
        return;
    }
    if (state == 3) {
        self->f20 = 0;
        return;
    }
    if (self->f2c != NULL) {
        func_00248CE0(self->f2c);
    }
    self->f30 = 1;
}

void __attribute__((noinline)) func_00250200(Obj250 *self) {
    s32 state = self->f20;
    if (state == 0) {
        return;
    }
    if (state == 3) {
        self->f20 = 0;
        return;
    }
    if (self->f38 <= 2) {
        self->f28->f2c = NULL;
    }
    if (self->f2c != NULL) {
        func_00248CE0(self->f2c);
    }
    self->f30 = 1;
}

void func_00250290(Obj250 *self) {
    func_00250200(self);
    self->f2c = NULL;
}
