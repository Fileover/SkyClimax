extern void func_0022E214(void *);
extern void _Unwind_Resume(void *) __attribute__((noreturn));
void func_0022E370(void *arg) { func_0022E214(arg); _Unwind_Resume(arg); }

extern void func_00237C18(u32, u32);
typedef struct { u8 pad[0x2c]; u32 count; u32 *items; u32 arg; } CueList22DBF8;
void func_0022DBF8(CueList22DBF8 *self, u32 *out) {
    u32 i;
    *out = 0;
    for (i = 0; i < self->count; ++i) {
        func_00237C18(self->arg, self->items[i]);
        self->items[i] = 0;
    }
    self->count = 0;
}

extern const char STR_0045D3E0[];
extern u32 func_0020D1D4(const char *, ...);
typedef struct { u8 pad[0x2c]; u32 count; u32 *items; } CueList22DA;
u32 func_0022DA4C(CueList22DA *self, u32 index, s32 *out) {
    *out = 0;
    if (self->count <= index) {
        func_0020D1D4(STR_0045D3E0, index);
        *out = -1;
        return 0;
    }
    return self->items[index];
}

extern u32 func_002370B0(u32);
typedef struct { u8 pad[0x34]; u32 value; } Cue22DA18;
u32 func_0022DA18(Cue22DA18 *self, u32 *out) {
    *out = 0;
    return func_002370B0(self->value);
}
