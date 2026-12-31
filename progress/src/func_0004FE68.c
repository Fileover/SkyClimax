/* identical to func_0004FE50 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 arr[3];
    u32 unkC;
} Sub70;

typedef struct {
    u8 pad00[0x68];
    u32 flags68;
    u8 pad6C[4];
    Sub70 *unk70;
    u8 pad74[0x134 - 0x74];
    u8 unk134[0x40];
    u8 unk174[0x80];
    s32 unk1f4;
    u8 pad1f8[0x268 - 0x1f8];
    s32 unk268;
    u8 pad26C[0x278 - 0x26C];
    f32 unk278;
    u8 pad27C[0x290 - 0x27C];
    u32 unk290;
} Obj04F;

extern void func_000E4C74(void *);
extern void func_000E5518(void *);
extern void func_000E5164(void *);
extern void func_000E5B6C(void);
extern void func_000F6E48(u32);
extern void func_000E4C4C(void);
extern f32 func_0014FB04(f32, f32);

volatile int stub04f;
__attribute__((noinline)) void func_000500F0(Obj04F *self) {
    stub04f = 1;
}

__attribute__((noinline)) void func_0004FD94(Obj04F *self) {
    if (self->unk268 < 0) {
        return;
    }
    if (self->unk1f4 != 0) {
        func_000E4C74(self->unk174);
        func_000E5518(self->unk134);
    } else {
        func_000E4C74(self->unk134);
    }
    func_000E5164(&self->unk70->unkC);
    func_000E5B6C();
    func_000F6E48(self->unk70->arr[self->unk268]);
    func_000E4C4C();
}

void func_0004FE68(Obj04F *self) {
    if (self->flags68 & 0x00400000) {
        return;
    }
    func_0004FD94(self);
}

void func_0004FC10(Obj04F *self) {
    self->unk278 = func_0014FB04(-1.0f, 1.0f) * 5.0f;
}

void func_000501F0(Obj04F *self) {
    func_000500F0(self);
    self->unk290 = 0;
}
