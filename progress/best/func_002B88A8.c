typedef struct {
    u32 field_0;
    s32 count;
} Locimp;

typedef struct {
    u32 pad[4];
    u32 cloc;
} ClocData;

extern ClocData B_016E9D88;
extern Locimp *func_002FE58C(void);
extern void func_002A7CAC(s32);
extern void func_002A7C30(s32);
extern void *func_000F4140(u32);
extern void func_000F3ED0(void *);
extern void _Unwind_Resume(void *);

__attribute__((noinline)) u32 func_002B85C8(void) {
    return (u32)func_002FE58C();
}

__attribute__((noinline)) void func_002B7C88(void *p, s32 flag) {
    func_002A7CAC(flag);
    (void)p;
}

void func_002B88EC(u32 *ptr) {
    Locimp *obj;
    *ptr = func_002B85C8();
    obj = func_002FE58C();
    func_002A7CAC(0);
    if (obj->count != -1) {
        obj->count++;
    }
    func_002A7C30(0);
}

void *func_002B88C4(void) {
    func_002B85C8();
    return &B_016E9D88.cloc;
}

void func_002B88A8(void *e) {
    func_000F3ED0(e);
    _Unwind_Resume(e);
}

void *func_002B8830(void **self) {
    void *p;
    func_002B85C8();
    p = func_000F4140(0x34);
    if (p != NULL) {
        func_002B7C88(p, 1);
    }
    *self = p;
    return self;
}
