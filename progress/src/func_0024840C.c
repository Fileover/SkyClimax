extern char D_004CC578[];
extern char STR_0045FD38[];
extern char STR_0045FD50[];

extern void _side_effect(void);
extern void *func_002F6AD8(u32 size, void *arg, const char *name, u32 align);
extern void func_0020D028(void *a, const char *err, s32 code);

__attribute__((noinline)) void func_0024846C(void *p) { _side_effect(); }
__attribute__((noinline)) void *func_002485E8(void *a) { _side_effect(); return NULL; }
__attribute__((noinline)) void func_00248520(void *p, void *x) { _side_effect(); }

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} TimerSub;

typedef struct {
    void *vtable;
    TimerSub sub;
    u64 val;
} TimerObj;

static inline void TimerSub_init(TimerSub *s) {
    s->a = 0;
    s->c = 0;
    s->b = 0;
}

void func_0024841C(TimerObj *self) {
    self->val = 0;
    TimerSub_init(&self->sub);
    self->vtable = D_004CC578;
}

void func_0024840C(TimerObj *self, u64 delta) {
    self->val += delta;
}

void *func_0024865C(void *arg) {
    void *p = func_002F6AD8(0x14, arg, STR_0045FD38, 4);
    if (p == NULL) {
        func_0020D028(NULL, STR_0045FD50, -3);
        return NULL;
    }
    func_0024846C(p);
    *(void **)((u8 *)p + 0x10) = arg;
    void *x = func_002485E8(arg);
    if (x != NULL) {
        func_00248520(p, x);
    }
    return p;
}

u64 func_00248864(u32 *self) {
    u8 *p = (u8 *)self[1];
    u8 *base = (p != NULL) ? (p - 4) : NULL;
    return *(u64 *)(base + 0x10);
}
