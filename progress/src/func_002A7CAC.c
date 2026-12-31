/* identical to func_002A7C30 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad[0x28];
} Element_0x28;

typedef struct {
    s32 count;
    s32 pad;
    Element_0x28 elements[8];
} Container_336;

extern Container_336 B_016E9170;
extern void func_002AC314(Element_0x28 *);

void func_002A7CAC(s32 index) {
    u32 off = ((u32)index << 3) + ((u32)index << 5);
    if (index < B_016E9170.count) {
        func_002AC314((Element_0x28 *)(u64)((u64)&B_016E9170 + 8 + off));
    }
}
