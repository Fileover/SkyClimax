extern void func_001C05F4(s32, u64);

typedef struct ListNode {
    struct ListNode *prev;
    struct ListNode *next;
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

s32 func_00147D94(u32 p) {
    s32 res = 0;
    if (p != 0) {
        func_001C05F4(0, p);
        res = 1;
    }
    return res;
}

s32 func_00148570(void) {
    s32 res = 0;
    if (B_014BBF44.h[7] != 0) {
        B_014BBF44.h[7] = 0;
        res = 1;
    }
    return res;
}

int func_001484B0(void) {
    int i;
    for (i = 0; i < 0x80; i++) {
        B_014BBF44.nodes[i].prev = 0;
        B_014BBF44.nodes[i].next = 0;
        B_014BBF44.nodes[i].f8 = 0;
        B_014BBF44.nodes[i].fc = 0;
        B_014BBF44.nodes[i].f10 = 0;
    }
    for (i = 0; i < 0x7f; i++) {
        B_014BBF44.nodes[i].next = &B_014BBF44.nodes[i + 1];
        B_014BBF44.nodes[i + 1].prev = &B_014BBF44.nodes[i];
    }
    B_014BBF44.h[0] = (u32)&B_014BBF44;
    B_014BBF44.h[1] = 1;
    B_014BBF44.h[2] = 0;
    B_014BBF44.h[3] = 1;
    B_014BBF44.h[4] = 0;
    B_014BBF44.h[5] = 1;
    B_014BBF44.h[6] = 0;
    B_014BBF44.h[7] = 1;
    return 1;
}
