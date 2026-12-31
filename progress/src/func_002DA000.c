extern void func_0037F1BC(void *);
extern void func_002EAC54(void *);
extern void func_002EAD0C(void *);

volatile int g_stub;

__attribute__((noinline)) void func_002D980C(void *a, void *b) {
    g_stub = (int)(long)a + (int)(long)b;
}

extern void *D_004CD8E8[];

typedef struct Obj2D9A4C Obj2D9A4C;
struct Obj2D9A4C {
    void *vptr;        /* 0x00 */
    u8 pad[0x38];      /* 0x04..0x3b */
    Obj2D9A4C *f3c;    /* 0x3c */
    void *f40;         /* 0x40 */
};

void func_002D9A4C(Obj2D9A4C *self, void *arg, Obj2D9A4C *parent) {
    Obj2D9A4C *p = parent;
    func_002D980C(self, arg);
    self->f40 = p;
    self->vptr = D_004CD8E8;
    if (__builtin_expect(p != NULL, 1)) {
        p->f3c = self;
    }
}

typedef struct Obj2DA000 Obj2DA000;
struct Obj2DA000 {
    u8 pad0[0x10];      /* 0x00 */
    u8 lock[0x2c];      /* 0x10..0x3b */
    Obj2DA000 *f3c;     /* 0x3c */
    void *f40;          /* 0x40 */
    void *f44;          /* 0x44 */
};

void *func_002DA000(Obj2DA000 *self);
void *func_002DA000_tail(Obj2DA000 *self) __attribute__((alias("func_002DA000")));

void *func_002DA000(Obj2DA000 *self) {
    void *x;
    Obj2DA000 *next;

    func_0037F1BC(self);
    func_002EAD0C(self->lock);
    x = self->f44;
    if (x == NULL) {
        next = self->f3c;
        if (next == NULL) {
            func_002EAC54(self->lock);
            return NULL;
        }
        func_002EAC54(self->lock);
        return func_002DA000_tail(next);
    }
    func_002EAC54(self->lock);
    return x;
}
