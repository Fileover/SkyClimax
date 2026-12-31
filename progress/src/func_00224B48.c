/* identical to func_0021DF68 (matched), with its names changed by decompdecomp */
extern const char STR_0045C0E8[];
extern const char STR_0045B600[];
extern void func_0020D028(u32, const char *, s32);
extern void func_002F8FD0(s32);
extern void func_002F6B0C(void *, s32);

extern s32 ext_helper_ddf0(void *, u64, u64, u32);
__attribute__((noinline))
s32 func_0022489C(void *a, u64 b, u64 c, u32 d) {
    return ext_helper_ddf0(a, b, c, d);
}

extern s32 ext_helper_e40c(void *, u32, u32, u16, u32);
__attribute__((noinline))
s32 func_0021E40C(void *a, u32 b, u32 c, u16 d, u32 e) {
    return ext_helper_e40c(a, b, c, d, e);
}

s32 func_00224B48(void *a, u64 b, u64 c, u32 d) {
    if (a == NULL) {
        func_0020D028(0, STR_0045C0E8, -2);
        return -2;
    }
    return func_0022489C(a, b, c, d);
}

typedef struct {
    u8 pad[0xb0];
    s32 flag;
} Obj21E0;

void func_0021E0FC(Obj21E0 *self) {
    while (self->flag != 0) {
        func_002F8FD0(10);
    }
}

void func_0021D788(u8 *self, s32 arg1) {
    func_002F6B0C(self + 0x9c, arg1);
}

s32 func_0021E794(void *a, u32 b, u16 c) {
    if (a == NULL) {
        func_0020D028(0, STR_0045B600, -2);
        return -2;
    }
    return func_0021E40C(a, b, 0, c, 0);
}
