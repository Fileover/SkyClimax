typedef struct ListNode {
    u32 prev;
    u32 next;
    u32 f8;
    u32 fc;
    u8 f10;
    u8 pad[3];
} ListNode;

typedef struct {
    ListNode nodes[0x80];
    u32 h[8];
} ListPool;

extern ListPool B_014BBF44;

int func_001484B0(void) {
    ListPool *pool = &B_014BBF44;
    ListNode *p;
    int i;
    p = &pool->nodes[0];
    for (i = 0; i < 0x80; i++) {
        p->prev = 0;
        p->next = 0;
        p->f8 = 0;
        p->fc = 0;
        p->f10 = 0;
        p++;
    }
    for (i = 0; i < 0x7f; i++) {
        pool->nodes[i + 1].prev = (u32)&pool->nodes[i];
        pool->nodes[i].next = (u32)&pool->nodes[i + 1];
    }
    pool->h[0] = (u32)pool;
    pool->h[1] = 1;
    pool->h[2] = 0;
    pool->h[3] = 1;
    pool->h[4] = 0;
    pool->h[5] = 1;
    pool->h[6] = 0;
    pool->h[7] = 1;
    return 1;
}
