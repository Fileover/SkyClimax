extern char D_004CAB08[];
extern void func_000C3950(void *);
extern void func_000F3ED0(u64);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

extern void dummy_ext(u64);
__attribute__((noinline)) void func_0019D0AC(u64 p) {
    dummy_ext(p);
}

typedef struct {
    void *vtable;
    u32 pad4;
    u8 arr[3][0x48];
    u8 padE0[0x27c - 0xe0];
    u8 tail[0x48];
} Obj19D;

void func_0019D4C4(Obj19D *self) {
    self->vtable = D_004CAB08;
    func_0019D0AC((u64)(u32)self);
    func_000C3950(self->tail);
    func_000C3950(self->arr[2]);
    func_000C3950(self->arr[1]);
    func_000C3950(self->arr[0]);
}

void func_0019D3D4(Obj19D *self) {
    u64 p = (u32)self;
    self->vtable = D_004CAB08;
    func_0019D0AC(p);
    func_000C3950(self->tail);
    func_000C3950(self->arr[2]);
    func_000C3950(self->arr[1]);
    func_000C3950(self->arr[0]);
    func_000F3ED0(p);
}

void func_0019D558(void *eh) {
    func_000C3950(eh);
    _Unwind_Resume(eh);
}

void func_0019D474(void *eh) {
    func_000C3950(eh);
    _Unwind_Resume(eh);
}
