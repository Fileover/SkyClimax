extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);
extern void *func_002FE58C(void);
extern void func_002A0634(void *);
extern void func_002FE598(void *);
extern void _stub_side_effect(void *);

__attribute__((noinline)) void func_002B6F6C(void **p) {
    _stub_side_effect(p);
}

void func_002B71A4(void) {
    void *p;
    func_002A7CAC(0);
    p = func_002FE58C();
    func_002B6F6C(&p);
    func_002A7C30(0);
}

typedef struct {
    u8 pad[4];
    u8 flag;
} InitGuard;

extern InitGuard B_016E9D88;
extern u8 D_004E2348[];

void func_002B714C(void *arg) {
    if (B_016E9D88.flag == 0) {
        B_016E9D88.flag = 1;
        func_002A0634(D_004E2348);
    }
    func_002FE598(arg);
}

typedef struct {
    u8 pad0[8];
    void **entries;
    u32 count;
    u8 pad10[4];
    u8 has_fallback;
} LocaleImpl;

typedef struct {
    LocaleImpl *impl;
} Locale;

extern LocaleImpl *func_002FE58C_impl(void);

void *func_002B70A0(Locale *self, u32 idx) {
    LocaleImpl *impl = self->impl;
    if (idx < impl->count) {
        void *p = impl->entries[idx];
        if (p != NULL) {
            return p;
        }
    }
    if (impl->has_fallback == 0) {
        return NULL;
    }
    impl = (LocaleImpl *)func_002FE58C();
    if (idx < impl->count) {
        return impl->entries[idx];
    }
    return NULL;
}
