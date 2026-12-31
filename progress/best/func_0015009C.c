extern u32 D_004CA9A8[];
extern u32 D_dummy_base[];

typedef struct MyClass {
    union {
        struct {
            void *vptr;
        } base;
        u32 vptr;
    } u;
    u32 node_next;
    u32 node_prev;
    u32 pad;
    u32 root;
    u32 count;
    u8 pad2[0x318 - 0x18];
    u32 a;
    u32 b;
    u32 x;
    u8 flag;
} MyClass;

void func_0014FFB4(MyClass *s) {
    u32 *p = &s->a;
    *p = 0;
    s->u.base.vptr = NULL;
    s->u.vptr = (u32)D_004CA9A8;
    p[1] = 0;

    u32 *node = &s->node_next;
    s->root = (u32)node;
    s->count = 0;
    node[1] = (u32)node;

    u32 root = s->root;
    *(u32 *)(u64)root = root;

    s->x = 0;
    s->flag = 0;
}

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
    u8 pad[0x10];
    Node150 *head;
} Mgr150;

extern Mgr150 *B_014BCAF4;

Item150 *func_0015009C(s32 index) {
    s32 count = 0;
    Node150 *head = B_014BCAF4->head;
    for (s32 prio = 0; prio < 3; prio++) {
        Node150 *it = head->next;
        if (it != head) {
            do {
                Item150 *item = it->val;
                if (item->priority == prio) {
                    if (index == count) {
                        return item;
                    }
                    count++;
                }
                it = it->next;
            } while (it != head);
        }
    }
    return NULL;
}
