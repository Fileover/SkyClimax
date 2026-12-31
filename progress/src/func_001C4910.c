extern s32 func_000EA148(u32);

s32 func_001C38B0(s32 *out, u32 unused, u32 arg) {
    s32 res = func_000EA148(arg);
    s32 ret = (s32)0x80010004;
    *out = res;
    if (res != 0) {
        ret = 0;
    }
    return ret;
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
    if (cur != node) {
        Node1C3838 *prev = cur->prev;
        node->next = cur;
        node->prev = prev;
        cur->prev = node;
        prev->next = node;
    }
}

extern const char D_003CCDC0[];

void func_001C4910(char *dst, u8 val) {
    dst[0] = D_003CCDC0[val >> 4];
    dst[1] = D_003CCDC0[val & 0xF];
}
