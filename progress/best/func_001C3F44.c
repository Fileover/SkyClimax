typedef struct Node1C3838 {
    u32 f00;
    u32 f04;
    struct Node1C3838 *next;
    struct Node1C3838 *prev;
} Node1C3838;

typedef struct List1C3838 {
    u8 pad[0x24];
    Node1C3838 *head;
} List1C3838;

void func_001C3838(List1C3838 *list, Node1C3838 *node) {
    Node1C3838 *head = list->head;
    Node1C3838 *cur = head->next;
    while (cur != head && cur < node) {
        cur = cur->next;
    }
    if (cur == node) {
        return;
    }
    {
        Node1C3838 *prev = cur->prev;
        node->next = cur;
        prev->next = node;
        node->prev = prev;
        cur->prev = node;
    }
}

extern void *D_004CADB8[];
extern void *D_004CAE08[];
void sys_memory_free(void *);

typedef struct __attribute__((may_alias)) Obj1C3F44 {
    void *vtable;
    u8 pad[0x24];
    void *ptr;
} Obj1C3F44;

static inline void cleanup_1C3F44(Obj1C3F44 **p) {
    (*p)->vtable = D_004CAE08;
}

void func_001C3F44(Obj1C3F44 *s) {
    Obj1C3F44 *guard __attribute__((cleanup(cleanup_1C3F44))) = s;
    s->vtable = D_004CADB8;
    sys_memory_free(s->ptr);
    s->ptr = 0;
}
