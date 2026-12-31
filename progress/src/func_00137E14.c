/* identical to func_001328D8 (matched), with its names changed by decompdecomp */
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

typedef struct {
    PlayerObj *ptr;
    PlayerObj fallback;
} SingletonHolder;

static SingletonHolder gPlayerSingleton;

extern u8 func_000C2908(void);
extern s32 func_000ED3E0(void);
extern u8 func_001528F4(void *, void *);
extern void func_001A32B4(u32);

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

typedef union {
    struct { volatile u32 x, y, z, w; } i;
    struct { f32 x, y, z, w; } f;
} Vec4u;

u8 func_00137E14(void *arg) {
    PlayerObj *p = get_player();
    Vec4u v;
    v.i.z = 0;
    v.i.x = 0;
    v.i.y = 0;
    v.f.x = p->pos_x;
    v.f.y = p->pos_y;
    v.f.z = p->pos_z;
    v.f.w = p->radius;
    return func_001528F4(&v, arg);
}

void func_00132958(f32 add) {
    PlayerObj *p = get_player();
    f32 rem = 1.0f - p->gauge;
    f32 delta = (rem - add >= 0.0f) ? add : rem;
    if (delta >= 0.8f) {
        func_001A32B4(0x0001004B);
    } else if (delta >= 0.4f) {
        func_001A32B4(0x00010041);
    } else if (delta >= 0.1f) {
        func_001A32B4(0x00010047);
    }
    {
        f32 next = add + p->gauge;
        p->gauge = (next - 1.0f >= 0.0f) ? 1.0f : next;
    }
}
