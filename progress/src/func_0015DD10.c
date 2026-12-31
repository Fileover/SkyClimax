extern void _side_effect(void);

struct Sub15E {
    char pad[0x10];
};

struct SubStruct15E {
    struct Sub15E arr[32];
    struct Sub15E extra;
    char pad[0x318 - 0x210];
    void *ptr;
};

extern void func_00018BC8(void *);
extern void func_001A481C(void *);

void func_0015E2B0(char *s) {
    struct SubStruct15E *sub = (struct SubStruct15E *)(s + 0xac);
    struct Sub15E *p = sub->arr;
    int i;

    for (i = 0; i < 32; i++) {
        func_00018BC8(p);
        p++;
    }

    func_00018BC8(&sub->extra);
    if (sub->ptr != NULL) {
        func_001A481C(&sub->ptr);
        sub->ptr = NULL;
    }
}

extern u8 B_014C17BC[];
extern void func_001F9B70(s32, u64);
extern void func_00199C00(void);

void func_0015DD10(void) {
    u64 base = (u64)B_014C17BC;
    func_001F9B70(10, base + 0x60);
    func_00199C00();
}

__attribute__((noinline)) void func_0015D1C4(s32 idx) { _side_effect(); }

void func_0015DCA0(void) {
    func_0015D1C4(0);
    func_0015D1C4(1);
    func_0015D1C4(2);
    func_0015D1C4(3);
    func_0015D1C4(4);
    func_0015D1C4(5);
    func_0015D1C4(6);
    func_0015D1C4(7);
    func_0015D1C4(8);
    func_0015D1C4(9);
}

typedef struct {
    u8 pad[0xc];
    s32 fc;
    s32 f10;
} Sub15F;

typedef struct {
    u8 pad[0x18];
    Sub15F sub;
} Obj15F;

__attribute__((noinline)) void func_0015E344(Sub15F *sub) { _side_effect(); }

void func_0015F264(Obj15F *self) {
    Sub15F *sub = &self->sub;
    if (sub->fc > 0) {
        sub->fc--;
    }
    if (sub->f10 > 0) {
        sub->f10--;
    }
    func_0015E344(sub);
}
