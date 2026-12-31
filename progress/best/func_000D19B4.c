extern u8 func_001B8AA4(s32);

typedef struct __attribute__((may_alias)) {
    u32 pad;
    void *slots[4];
} Sub1140990;

typedef struct __attribute__((may_alias)) {
    u8 pad[0x20];
    Sub1140990 sub;
} B1140990;

extern B1140990 B_01140990;

void func_000D19B4(u32 arg) {
    s32 idx;
    if (arg == 0)
        return;
    if (func_001B8AA4(0x33) == 0)
        return;
    if (B_01140990.sub.slots[0] == NULL) {
        idx = 0;
    } else if (B_01140990.sub.slots[1] == NULL) {
        idx = 1;
    } else if (B_01140990.sub.slots[2] == NULL) {
        idx = 2;
    } else if (B_01140990.sub.slots[3] == NULL) {
        idx = 3;
    } else {
        return;
    }
    B_01140990.sub.slots[idx] = (void *)arg;
}
