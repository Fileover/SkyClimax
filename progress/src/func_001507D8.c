extern void func_000F3ED0(void *);
extern void *func_000F4140(u32);
extern void *D_004CA9A8;
extern void *D_004CA940[];
extern char STR_003E94C8[];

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

void func_00150388(void) {
    if (--B_014BCAF4.refCount == 0) {
        void *ptr = B_014BCAF4.ptr;
        if (ptr != NULL) {
            *(void **)ptr = &D_004CA9A8;
            func_000F3ED0(ptr);
        }
        B_014BCAF4.ptr = NULL;
    }
}

void func_001502D8(void) {
    if (B_014BCAF4.refCount == 0) {
        MgrObj *obj = (MgrObj *)func_000F4140(0x328);
        obj->vtable = &D_004CA9A8;
        obj->f318 = 0;
        obj->f31c = 0;
        obj->head = &obj->sentinel;
        obj->count = 0;
        obj->sentinel.prev = &obj->sentinel;
        obj->head->next = obj->head;
        obj->f324 = 0;
        obj->f320 = 0;
        B_014BCAF4.ptr = obj;
    }
    B_014BCAF4.refCount++;
}

extern void dummy_ext(void);
__attribute__((noinline)) void func_00150148(void *a, const char *b) {
    dummy_ext();
}

typedef struct {
    void *vtable;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    u8 f20;
    u8 f21;
    u8 f22;
} Obj668;

void func_00150668(Obj668 *s) {
    s->vtable = D_004CA940;
    s->f22 = 0;
    s->f21 = 0;
    s->f4 = 1;
    s->f8 = 0;
    s->fc = 0;
    s->f10 = 0;
    s->f14 = 0;
    s->f18 = 0;
    s->f1c = 0;
    s->f20 = 0;
    func_00150148(s, STR_003E94C8);
}

typedef struct {
    u8 pad[0xc];
    s32 state;
} Item7D8;

s32 func_001507D8(Item7D8 *arg) {
    ListNode *head = B_014BCAF4.ptr->head;
    ListNode *it = head->next;
    while (it != head) {
        if (it->val == arg) {
            return arg->state == 3;
        }
        it = it->next;
    }
    return 0;
}
