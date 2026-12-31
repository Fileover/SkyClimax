/* identical to func_0016B3B8 (matched), with its names changed by decompdecomp */
#define BSWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00U)) | ((((x) << 8) & 0xFF0000U) | ((x) << 24)))
#define BSWAP16(x) ((((x) & 0xFF00) >> 8) | (((x) & 0x00FF) << 8))

typedef struct {
    u8 pad0[4];
    u8 flag;
    u8 pad5[247];
} SubItem;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u32 pad0;
    u32 flags;
    s32 sub_idx1;
    s32 sub_idx2;
    u8 pad10[0x14];
    Vec3 pos;
    u8 pad30[0xcdc - 0x30];
} Item;

typedef struct {
    u32 pad0;
    volatile s32 sub_count;
    SubItem *sub_items;
    volatile s32 item_count;
    Item *items;
} Manager;

extern Manager g_item_manager;

static inline Item *get_item(s32 idx) {
    if (idx >= 0 && idx < g_item_manager.item_count) {
        return &g_item_manager.items[idx];
    }
    return NULL;
}

static inline SubItem *get_sub(s32 idx) {
    if (idx >= 0 && idx < g_item_manager.sub_count) {
        return &g_item_manager.sub_items[idx];
    }
    return NULL;
}

u32 func_0016E188(s32 idx) {
    Item *item = get_item(idx);
    SubItem *sub = get_sub(item->sub_idx1);
    return sub->flag & 1;
}

u32 func_0016B42C(s32 idx) {
    Item *item = get_item(idx);
    SubItem *sub = get_sub(item->sub_idx2);
    return sub->flag & 1;
}

typedef struct {
    u16 a;
    u16 b;
    u32 c;
    u32 d;
    u32 e;
} Header16B4;

void func_0016B4A0(Header16B4 *p) {
    u16 b = p->b;
    u16 a = p->a;
    u32 c = p->c;
    u32 d = p->d;
    u32 e = p->e;
    p->a = BSWAP16(a);
    p->b = BSWAP16(b);
    p->c = BSWAP32(c);
    p->d = BSWAP32(d);
    p->e = BSWAP32(e);
}

void func_0016B1AC(s32 idx, const Vec3 *v) {
    Item *item = get_item(idx);
    item->pos = *v;
    item->flags |= 0x00800000;
}
