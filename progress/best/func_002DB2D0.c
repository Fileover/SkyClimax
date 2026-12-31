typedef struct {
    u32 a;
    u32 b;
} SubA2DB;

typedef struct {
    u32 a;
    u32 b;
} SubB2DB;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 pad_c;
    u64 f10;
    u32 f18;
} SubC2DB;

typedef struct {
    u8 pad0[0x30];
    u32 f30;
    SubA2DB subA;
    u8 pad3c[0xc];
    SubB2DB subB;
    SubC2DB subC;
    u8 pad6c[0x24];
    u32 f90;
    u8 pad94[0x3c];
    u32 fd0;
    u32 fd4;
    u32 fd8;
} Obj2DB880;

extern const u8 gFiosAllocator[];

void func_002DB880(Obj2DB880 *self, u32 val) {
    SubC2DB *c = &self->subC;
    self->f30 = 0;
    __builtin_memset(&self->subA, 0, 8);
    self->fd0 = 0;
    self->fd4 = 0x46494F53;
    self->fd8 = 0x6F626A20;
    __builtin_memset(&self->subB, 0, 8);
    __builtin_memset(c, 0, 12);
    c->f10 = 0;
    c->f18 = 0;
    self->f90 = 0;
    if (gFiosAllocator[12] == 0) {
        self->subA.a = val;
    }
}

extern void func_002AC0A0(void *, s32, u32);

typedef struct {
    u64 f00;
    u64 f08[5];
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3c;
    u8 f40[0x50];
    u32 f90;
    u32 f94;
    u32 f98;
    u32 f9c;
    u64 fa0;
    u64 fa8;
    u64 fb0;
    u32 fb8;
    u32 fbc;
    u64 fc0;
    u32 fc8;
    u32 fcc;
    u32 fd0;
} Obj2DB8F4;

void func_002DB8F4(Obj2DB8F4 *self) {
    __builtin_memset(self->f08, 0, sizeof(self->f08));
    __sync_synchronize();
    self->f30 = 0;
    self->f3c = 0;
    func_002AC0A0(self->f40, 0, 0x50);
    __sync_synchronize();
    self->f90 = 0;
    self->f98 = 0;
    self->fa0 = 0;
    self->fa8 = 0;
    self->fb0 = 0;
    self->fb8 = 0;
    self->fc0 = 0;
    self->fc8 = 0;
    self->fcc = 0;
    self->fd0 = 0;
}

s64 func_002DB2D0(s64 delta) {
    if (delta <= 0) {
        return 0;
    }
    u64 tb;
    do {
        tb = __builtin_ppc_mftb();
    } while ((u32)tb == 0);
    s64 res = delta + (s64)tb;
    if ((s64)tb < res) {
        return res;
    }
    return 0x7fffffffffffffffLL;
}
