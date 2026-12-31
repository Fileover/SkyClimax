extern u32 D_004CC578[];
extern char STR_0045FD38[];
extern char STR_0045FD50[];

extern void *func_002F6AD8(u32, void *, const char *, u32);
extern void func_0020D028(u32, const char *, s32);

volatile int _stub;
__attribute__((noinline)) void func_0024846C(void *p) { _stub = (int)p; }
__attribute__((noinline)) void *func_002485E8(void *a) { _stub = (int)a; return NULL; }
__attribute__((noinline)) void func_00248520(void *p, void *x) { _stub = (int)p + (int)x; }

typedef struct {
    void *vtable;
    u32 a;
    u32 b;
    u32 c;
    u64 val;
} TimerObj;

void func_0024841C(TimerObj *self) {
    u32 *p = (u32 *)self;
    *++p = 0;
    p[1] = 0;
    p[2] = 0;
    self->vtable = D_004CC578;
    self->val = 0;
}

void *func_0024865C(void *arg) {
    u32 obj = (u32)func_002F6AD8(0x14, arg, STR_0045FD38, 4);
    if (obj != 0) {
        u32 *p = (u32 *)obj;
        func_0024846C(p);
        p[4] = (u32)arg;
        u32 x = (u32)func_002485E8(arg);
        if (x != 0) {
            func_00248520(p, (void *)x);
        }
        return p;
    }
    func_0020D028(0, STR_0045FD50, -3);
    return NULL;
}

u64 func_00248864(u32 *self) {
    u32 p = self[1];
    u32 base = (p != 0) ? (p - 4) : 0;
    return ((TimerObj *)base)->val;
}
