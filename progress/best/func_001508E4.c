typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
    void *val;
} ListNode;

typedef struct {
    void *vtable;          /* 0x000 */
    ListNode sentinel;     /* 0x004 */
    ListNode *head;        /* 0x010 */
    u32 count;             /* 0x014 */
    u8 pad18[0x300];       /* 0x018 */
    u32 f318;              /* 0x318 */
    u32 f31c;              /* 0x31c */
    u32 f320;              /* 0x320 */
    u8 f324;               /* 0x324 */
} MgrObj;

typedef struct {
    MgrObj *ptr;
    s32 refCount;
    s32 pad;
} Struct_B_014BCAF4;

extern Struct_B_014BCAF4 B_014BCAF4;

typedef struct {
    u8 pad[0xc];
    s32 f0c;
    s32 f10;
} Item858;

s32 func_00150858(Item858 *arg) {
    ListNode *head = B_014BCAF4.ptr->head;
    ListNode *it = head->next;
    while (it != head) {
        if (it->val == arg) {
            return arg->f10 == 1 && arg->f0c == 2;
        }
        it = it->next;
    }
    return 0;
}

s32 func_001508E4(Item858 *arg) {
    ListNode *head = B_014BCAF4.ptr->head;
    ListNode *it = head->next;
    while (it != head) {
        if (it->val == arg)
            return arg->f0c == 0 || arg->f10 != 0;
        it = it->next;
    }
    return 0;
}

s32 func_00150AA8(void) {
    ListNode *head = B_014BCAF4.ptr->head;
    ListNode *first = head->next;
    ListNode *n;
    ListNode *m;
    void *v;
    void *key;

    if (first == head)
        return 0;
    v = first->val;
    n = first;
    for (;;) {
        key = n->val;
        if (key == v)
            goto check;
        m = first;
        while ((m = m->next) != head) {
            if (m->val == key)
                goto check;
        }
        goto next;
    check:
        if (((Item858 *)key)->f0c == 3)
            return 1;
    next:
        n = n->next;
        if (n == head)
            return 0;
    }
}
