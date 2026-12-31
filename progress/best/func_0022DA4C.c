extern void func_0022E214(void *);
extern void _Unwind_Resume(void *) __attribute__((noreturn));
void func_0022E370(void *arg, void *unused) { func_0022E214(unused); _Unwind_Resume(arg); }

extern void func_00237C18(u32, u32);
typedef struct { u8 pad[0x2c]; u32 count; u32 *items; u32 arg; } CueList22DBF8;
void func_0022DBF8(CueList22DBF8 *self, u32 *out) {
    u32 i = 0;
    *out = 0;
    if (self->count != 0) {
        do {
            u32 *item = self->items + i;
            func_00237C18(self->arg, *item);
            ++i;
            u32 n = self->count;
            *item = 0;
            if (n <= i) break;
        } while (1);
    }
    self->count = 0;
}

extern const char STR_0045D3E0[];
extern u32 func_0020D1D4(u32, const char *, u32, ...);
typedef struct { u8 pad[0x2c]; u32 count; u32 *items; } CueList22DA;
u32 func_0022DA4C(CueList22DA *self, u32 index, s32 *out) {
    u32 result;
    *out = 0;
    if (self->count <= index) {
        func_0020D1D4(0, STR_0045D3E0, index);
        *out = -1;
        result = 0;
    } else {
        result = self->items[index];
    }
    return result;
}

extern u32 func_002370B0(u32);
typedef struct { u8 pad[0x34]; u32 value; } Cue22DA18;
u32 func_0022DA18(Cue22DA18 *self, u32 *out) {
    u32 value = self->value;
    *out = 0;
    return func_002370B0(value);
}
