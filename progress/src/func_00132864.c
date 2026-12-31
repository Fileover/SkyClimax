typedef struct {
    u8 pad00[0x50];
    union {
        u32 flags50;
        struct {
            u32 pad_hi : 17;
            u32 bit14 : 1;
            u32 pad_lo : 14;
        };
    };
    u8 pad54[0x18];
    f32 pos_x;
    f32 pos_y;
    f32 pos_z;
    u8 pad78[0x34c - 0x78];
    s32 f34c;
    u8 pad350[0x3ac - 0x350];
    f32 gauge;
    u8 pad3b0[0x520 - 0x3b0];
    f32 radius;
} PlayerObj;

typedef struct __attribute__((may_alias)) {
    PlayerObj *ptr;
    PlayerObj fallback;
} SingletonHolder;

static SingletonHolder gPlayerSingleton;

extern u8 func_000C2908(void);
extern s32 func_000ED3E0(void);

static inline PlayerObj *get_player(void) {
    return gPlayerSingleton.ptr ? gPlayerSingleton.ptr : &gPlayerSingleton.fallback;
}

s32 func_00132804(void) {
    PlayerObj *p = get_player();
    if (func_000C2908()) {
        return 1;
    }
    return p->f34c;
}

void func_00132864(u32 val) {
    PlayerObj *p = get_player();
    if (func_000ED3E0() != 7) {
        p->bit14 = val;
    }
}
