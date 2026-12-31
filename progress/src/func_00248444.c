/* identical to func_0024841C (matched), with its names changed by decompdecomp */
extern u32 D_004CC578[];
extern char STR_0045FD38[];
extern char STR_0045FD50[];

extern void *func_002F6AD8(u32, void *, const char *, u32);
extern void func_0020D028(u32, const char *, s32);

volatile int _stub;
__attribute__((noinline)) void func_0024846C(u64 p) { _stub = (int)p; }
__attribute__((noinline)) void *func_002485E8(void *a) { _stub = (int)a; return NULL; }
__attribute__((noinline)) void func_00248520(u64 p, u64 x) { _stub = (int)p + (int)x; }

typedef struct {
    u32 vtable;
    u32 a;
    u32 b;
    u32 c;
    u64 val;
} TimerObj;

void func_00248444(TimerObj *self) {
    u32 *p = (u32 *)self;
    *++p = 0;
    p[1] = 0;
    p[2] = 0;
    self->val = 0;
    self->vtable = (u32)D_004CC578;
}

typedef struct {
    u32 pad[4];
    void *f10;
} TimerMgr;

u64 func_0024865C(void *arg) {
    u32 obj = (u32)func_002F6AD8(0x14, arg, STR_0045FD38, 4);
    u64 p = 0;
    if (obj != 0) {
        p = obj;
        func_0024846C(p);
        ((TimerMgr *)(u32)p)->f10 = arg;
        void *x = func_002485E8(arg);
        if (x != NULL) {
            func_00248520(p, (u32)x);
        }
    } else {
        func_0020D028(0, STR_0045FD50, -3);
    }
    return p;
}
