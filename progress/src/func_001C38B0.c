extern void *func_000EA148(u32);

s32 func_001C38B0(void **out, u32 unused, u32 arg) {
    void *res = func_000EA148(arg);
    *out = res;
    if (res == 0) {
        return (s32)0x80010004;
    }
    return 0;
}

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
    if (node == cur) {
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
