extern char D_004CC100[];
extern void func_00239E34(void *);
extern void func_0023C844(void);

typedef struct Node23 {
    u32 f0, f4, f8, f0c, f10, f14;
} Node23;

void func_0023BF10(void *this) {
    func_00239E34(this);
    *(void **)this = D_004CC100;
    func_0023C844();
}

void func_0023C680(Node23 *self, Node23 *q) {
    u32 cur;
    if (q == NULL)
        return;
    while (self->f10 != 0)
        self = (Node23 *)self->f10;
    if (self->f8 == 0)
        return;
    if (self->f8 == (u32)q) {
        self->f8 = q->f4;
        return;
    }
    cur = self->f8;
    while (((Node23 *)cur)->f4 != (u32)q)
        cur = ((Node23 *)cur)->f4;
    ((Node23 *)cur)->f4 = q->f4;
}

void func_0023C6E8(u32 head, Node23 *q) {
    u32 p = head;
    while (((Node23 *)p)->f14)
        p = ((Node23 *)p)->f14;
    if (((Node23 *)p)->f0c)
        q->f8 = ((Node23 *)p)->f0c;
    ((Node23 *)p)->f0c = (u32)q;
    q->f0 = p;
}

void func_0023C71C(Node23 *self, Node23 *q) {
    u32 cur;
    if (q == NULL)
        return;
    while (self->f14 != 0)
        self = (Node23 *)self->f14;
    if (self->f0c == 0)
        return;
    if (self->f0c == (u32)q) {
        self->f0c = q->f8;
        return;
    }
    cur = self->f0c;
    while (((Node23 *)cur)->f8 != (u32)q)
        cur = ((Node23 *)cur)->f8;
    ((Node23 *)cur)->f8 = q->f8;
}
