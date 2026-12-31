extern u32 D_004CA4C0[];
extern void *func_000F4140(u32);

void func_000D0D00(void *p) {
    void *obj = func_000F4140(4);
    *(void **)obj = D_004CA4C0;
    *(void * volatile *)((char *)p + 0x18) = obj;
}

extern void func_001F1DF4(s32);
extern void func_001F1CFC(void);
extern void func_001F1DB0(void);
extern void func_001A07B0(void);
extern void func_000CA880(void);
extern void func_001B5428(void);

s32 func_000D1660(void) {
    func_001F1DF4(0x4500);
    func_001F1CFC();
    func_001F1DB0();
    func_001A07B0();
    func_000CA880();
    func_001B5428();
    return 1;
}

extern u8 func_001B8AA4(s32);

typedef struct {
    u8 pad[0x24];
    void *slots[4];
} B1140990;

extern B1140990 B_01140990;

void func_000D19B4(void *arg) {
    if (arg == NULL)
        return;
    if (func_001B8AA4(0x33) == 0)
        return;
    for (s32 i = 0; i < 4; i++) {
        if (B_01140990.slots[i] == NULL) {
            B_01140990.slots[i] = arg;
            break;
        }
    }
}

extern u32 D_004D1C60[];
extern u32 D_004D1C98[];
extern u32 D_004D1CA0[];
extern u32 D_004D1CA8[];
extern void *func_001B98E4(s32, s32, s32);
extern void func_001B81E8(void *, void *, void *, void *, void *);
extern void func_001B8534(void *, s32);

void func_000D1F40(void) {
    void *p = func_001B98E4(0x33, 0, 6);
    func_001B81E8(p, D_004D1CA0, D_004D1CA8, D_004D1C98, D_004D1C60);
    func_001B8534(p, 1);
}
