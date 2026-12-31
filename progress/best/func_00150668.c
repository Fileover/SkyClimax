extern char STR_003E94C8[];
extern void *D_004CA940[];
extern void dummy_ext(u64, const char *);

__attribute__((noinline)) void func_00150148(u64 a, const char *b) {
    dummy_ext(a, b);
}

/* ---- func_00150668 ---- */
typedef struct __attribute__((may_alias)) {
    u32 vtable;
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

void func_00150668(u32 self) {
    Obj668 *s = (Obj668 *)(u64)self;
    s->vtable = (u32)D_004CA940;
    s->f22 = 0;
    s->f4 = 1;
    s->f8 = 0;
    s->fc = 0;
    s->f10 = 0;
    s->f14 = 0;
    s->f18 = 0;
    s->f1c = 0;
    s->f20 = 0;
    s->f21 = 0;
    func_00150148((u64)self, STR_003E94C8);
}

/* ---- linked list manager ---- */
typedef struct LN858 {
    u32 next;
    u32 prev;
    u32 val;
} LN858;

typedef struct {
    u8 pad[0x10];
    u32 head;
} Mgr858;

typedef struct {
    u32 ptr;
    s32 refCount;
    s32 pad;
} G858;

extern G858 B_014BCAF4;

typedef struct {
    u8 pad[0xc];
    s32 f0c;
    s32 f10;
} ItemX858;

/* ---- func_00150858 ---- */
s32 func_00150858(ItemX858 *arg) {
    Mgr858 *mgr = (Mgr858 *)(u64)B_014BCAF4.ptr;
    u32 head = mgr->head;
    u32 it = ((LN858 *)(u64)head)->next;

    while (it != head && ((LN858 *)(u64)it)->val != (u32)arg)
        it = ((LN858 *)(u64)it)->next;
    if (it != head)
        return arg->f10 == 1 && arg->f0c == 2;
    return 0;
}

/* ---- func_001508E4 ---- */
s32 func_001508E4(ItemX858 *arg) {
    Mgr858 *mgr = (Mgr858 *)(u64)B_014BCAF4.ptr;
    u32 head = mgr->head;
    u32 it = ((LN858 *)(u64)head)->next;

    while (it != head && ((LN858 *)(u64)it)->val != (u32)arg)
        it = ((LN858 *)(u64)it)->next;
    if (it != head)
        return arg->f0c == 0 || arg->f10 != 0;
    return 0;
}

/* ---- func_00150AA8 ---- */
s32 func_00150AA8(void) {
    Mgr858 *mgr = (Mgr858 *)(u64)B_014BCAF4.ptr;
    u32 head = mgr->head;
    u32 it0 = ((LN858 *)(u64)head)->next;
    u32 n, m, v, key;

    if (it0 == head)
        return 0;
    v = ((LN858 *)(u64)it0)->val;
    n = it0;
    for (;;) {
        key = ((LN858 *)(u64)n)->val;
        if (key == v)
            goto check;
        for (m = it0; m != head; m = ((LN858 *)(u64)m)->next) {
            if (((LN858 *)(u64)m)->val == key)
                goto check;
        }
        goto next;
    check:
        if (((ItemX858 *)(u64)key)->f0c == 3)
            return 1;
    next:
        n = ((LN858 *)(u64)n)->next;
        if (n == head)
            return 0;
    }
}
