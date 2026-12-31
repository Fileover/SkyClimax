extern u32 D_004CA9A8[];

typedef struct Node150 {
    struct Node150 *next;
    struct Node150 *prev;
    struct Item150 *val;
} Node150;

typedef struct Item150 {
    u32 f0;
    s32 priority;
} Item150;

typedef struct {
    u32 vptr;
    Node150 sentinel;
    Node150 *root;
    u32 count;
    u8 pad2[0x318 - 0x18];
    struct {
        u32 a;
        u32 b;
    } sub;
    u32 x;
    u8 flag;
} MyClass;

void func_0014FFB4(MyClass *s) {
    s->sub.a = 0;
    s->vptr = (u32)D_004CA9A8;
    s->sub.b = 0;
    s->root = &s->sentinel;
    s->count = 0;
    s->sentinel.prev = &s->sentinel;
    s->root->next = s->root;
    s->flag = 0;
    s->x = 0;
}

typedef struct {
    u8 pad[0x10];
    Node150 *head;
} Mgr150;

extern Mgr150 *B_014BCAF4;

Item150 *func_0015009C(s32 index) {
    s32 count = 0;
    Mgr150 *mgr = B_014BCAF4;
    for (s32 prio = 0; prio < 3; prio++) {
        Node150 *head = mgr->head;
        for (Node150 *it = head->next; it != head; it = it->next) {
            if (it->val->priority == prio) {
                if (count == index) {
                    return it->val;
                }
                count++;
            }
        }
    }
    return NULL;
}

u8 func_0014FE18(const u8 *p) {
    return p[0x21];
}

s32 func_0014FDEC(const u32 *p, u32 val) {
    return val == p[1];
}
