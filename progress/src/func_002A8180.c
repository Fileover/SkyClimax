typedef struct {
    u8 pad[0x28];
} Elem2A7;

typedef struct {
    s32 count;
    s32 pad04;
    Elem2A7 elems[8];
    s32 flag148;
    s32 pad14c;
} Container2A7;

extern Container2A7 B_016E9170;
extern void func_002AC2D0(Elem2A7 *);
extern void func_002AC3BC(Elem2A7 *);
extern void *func_002A18D4(void *, const void *, u32);

void func_002A7C30(s32 index) {
    u32 base = (u32)&B_016E9170;
    s32 count = *(s32 *)base;
    Elem2A7 *elem = (Elem2A7 *)((base + 8) + (u32)index * sizeof(Elem2A7));
    if (index < count) {
        func_002AC2D0(elem);
    }
}

void func_002A7E20(void) {
    u32 base = (u32)&B_016E9170;
    Elem2A7 *p = (Elem2A7 *)(base + 8);
    Elem2A7 *end = p + 5;
    *(s32 *)(base + 0x148) = 0;
    *(s32 *)base = 0;
    for (; p != end; ++p) {
        func_002AC3BC(p);
    }
}

extern const s16 D_003D28A4[];

s32 func_002A7E94(s32 year, u32 mon) {
    s32 d;
    if (year > 0) {
        d = (year - 1) / 4;
    } else if (year <= -4) {
        d = 1 + (4 - year) / 4;
    } else {
        d = 0;
    }
    const s16 *tbl = ((year & 3) == 0 && year != 0) ? D_003D28A4 : (D_003D28A4 + 12);
    return d + tbl[mon];
}

void func_002A8180(void *dst, u32 val) {
    func_002A18D4(dst, &val, 4);
}
