extern s32 D_004CCB08[];
extern const char STR_004610A0[];
extern void func_0020D1E0(s32, const char *);

typedef struct ListObj ListObj;
typedef struct ListNode ListNode;

struct ListNode {
    u32 pad0;
    ListNode *next;
};

struct ListObj {
    void (**vtable)(ListObj *, ...);
    ListNode node;
};

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Vec3;

typedef struct {
    void *vptr;
    u8 pad04[0x764];
    void *f768;
    u8 pad76c[0x784 - 0x76c];
    u16 f784;
    u16 f786;
    ListNode *head;
    u32 f78c;
    u32 f790;
    Vec3 f794;
    s32 f7a0;
    u32 f7a4;
    u32 f7a8;
    s32 f7ac;
} Obj258;

typedef struct {
    u32 pad0;
    s32 type;
} Sub2583;

typedef struct {
    u32 pad0;
    u32 pad4;
    Sub2583 *f08;
} Obj2583;

typedef u32 __attribute__((may_alias)) u32_a;

void __attribute__((noinline, section(".text.stub"))) func_00257D8C(void *self) {
    *(volatile int *)self = 0;
}

void * __attribute__((noinline, section(".text.stub"))) func_00258304(void *self) {
    *(volatile int *)self = 1;
    return self;
}

void * __attribute__((noinline, section(".text.stub"))) func_002581E8(void *self) {
    *(volatile int *)self = 2;
    return self;
}

void __attribute__((noinline, section(".text.stub"))) func_002574E8(void *self, u32 arg1) {
    *(volatile u32 *)self = arg1;
}

void func_00258160(Obj258 *self) {
    u32 *p = (u32 *)self;
    Vec3 *q;
    func_00257D8C(self);
    *(u32_a *)self = (u32)&D_004CCB08;
    self->f784 = 0;
    self->f786 = 0;
    p += 0x788 / 4;
    *p = 0;
    p[1] = 0;
    p[2] = 0;
    q = &self->f794;
    q->a = 0;
    q->b = 0;
    q->c = 0;
    self->f7a0 = -1;
    self->f7a4 = 0;
    self->f7a8 = 0;
    self->f7ac = 1;
}

void *func_002583E4(Obj2583 *self) {
    s32 type = self->f08->type;
    if (type == 0) {
        return func_00258304(self);
    }
    if (type == 1) {
        return func_002581E8(self);
    }
    func_0020D1E0(0, STR_004610A0);
    return NULL;
}

void func_00258ACC(Obj258 *self, u32 arg1) {
    ListNode *n;
    u32 obj;
    func_002574E8(self, arg1);
    n = self->head;
    for (obj = n ? (u32)n - 4 : 0;
         obj != 0;
         obj = ((ListObj *)obj)->node.next ? (u32)((ListObj *)obj)->node.next - 4 : 0) {
        ListObj *p = (ListObj *)obj;
        ((void (*)(ListObj *, u32))p->vtable[0x3c / 4])(p, arg1);
    }
}

void *func_00258B64(Obj258 *self, void *key) {
    ListNode *n;
    u32 obj;
    if (self->f768 == key) {
        return self;
    }
    n = self->head;
    for (obj = n ? (u32)n - 4 : 0;
         obj != 0;
         obj = ((ListObj *)obj)->node.next ? (u32)((ListObj *)obj)->node.next - 4 : 0) {
        ListObj *p = (ListObj *)obj;
        void *res = ((void *(*)(ListObj *, void *))p->vtable[0x24 / 4])(p, key);
        if (res != NULL) {
            return res;
        }
    }
    return NULL;
}
