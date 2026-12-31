typedef struct {
    u8 pad[0x1c];
    f32 ratio;
} Sub25C238;

typedef struct {
    u8 pad[0x12c];
    Sub25C238 sub;
    u8 pad2[0x198 - 0x12c - 0x20];
    f32 sample_rate;
} Obj25C238;

extern void func_0020D1D4(int, const char *, int);
extern const char STR_00461328[];
extern const char STR_00461358[];

static inline void set_ratio(Sub25C238 *sub, f32 ratio) {
    sub->ratio = ratio;
    if (ratio <= (1.0f / 128.0f)) {
        func_0020D1D4(0, STR_00461328, 128);
        sub->ratio = (1.0f / 128.0f);
    } else if (ratio > 128.0f) {
        func_0020D1D4(0, STR_00461358, 128);
        sub->ratio = 128.0f;
    }
}

void func_0025C238(Obj25C238 *s, f32 rate) {
    s->sample_rate = rate;
    set_ratio(&s->sub, rate / 48000.0f);
}

extern u32 D_004CCD20[];
extern u32 D_004CCD78[];
extern u32 D_004CCDD0[];
extern void func_0023C8D0(void *);
extern void func_002F68B0(void *, int);

void func_0025C83C(u8 *s) {
    *(u32 **)s = D_004CCD20;
    *(u32 **)(s + 0x12c) = D_004CCD78;
    func_0023C8D0(s + 0x12c);
    *(u32 **)(s + 0x18) = D_004CCDD0;
    func_0023C8D0(s + 0x18);
}

void func_0025CB00(u8 *s) {
    *(u32 **)s = D_004CCD20;
    *(u32 **)(s + 0x12c) = D_004CCD78;
    func_0023C8D0(s + 0x12c);
    *(u32 **)(s + 0x18) = D_004CCDD0;
    func_0023C8D0(s + 0x18);
    func_002F68B0(s, 0x1a0);
}
