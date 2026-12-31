extern u8 D_004C99D8[];
extern u8 B_00619600[];
extern void func_000F3ED0(void *);
extern s32 sysPrxForUser_sysLwMutexCreate(void *, void *);
extern s32 sysPrxForUser_sysLwMutexLock(void *, s32);

void func_00066C08(void *p) { *(u32 *)p = (u32)D_004C99D8; func_000F3ED0(p); }

s32 func_00066A74(void) {
    struct { s32 a; s32 b; char name[8]; } attr;
    s32 r;
    attr.a = 2;
    attr.b = 16;
    attr.name[0] = 0;
    r = sysPrxForUser_sysLwMutexCreate(B_00619600 + 0x8060, &attr);
    if (r == 0) {
        *(u32 *)(B_00619600 + 0x8078) = 1;
        return 1;
    }
    return 0;
}

void *func_00066DD8(void) {
    u8 *p = B_00619600;
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 *slot = p + i * 0x2018;
        if (slot[8] == 0) {
            *(u32 *)(slot + 4) = 0;
            slot[8] = 1;
            return (void *)(u32)slot;
        }
    }
    return 0;
}

void func_000669C0(void) { sysPrxForUser_sysLwMutexLock(B_00619600 + 0x8060, 0); }
