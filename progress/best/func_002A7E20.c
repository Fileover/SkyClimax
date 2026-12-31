typedef struct {
    u8 pad[0x28];
} Elem2A7;

extern u32 B_016E9170[];
extern void func_002AC2D0(Elem2A7 *);
extern void func_002AC3BC(Elem2A7 *);

void func_002A7C30(s32 index) {
    u32 *b = B_016E9170;
    Elem2A7 *e = (Elem2A7 *)(b + 2) + index;
    if (index < (s32)b[0]) {
        func_002AC2D0(e);
    }
}

void func_002A7E20(void) {
    u32 *b = B_016E9170;
    b[0x52] = 0;
    b[0] = 0;
    Elem2A7 *p = (Elem2A7 *)(b + 2);
    Elem2A7 *end = p + 5;
    for (; p != end; ++p) {
        func_002AC3BC(p);
    }
}
