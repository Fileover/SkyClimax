extern void *D_004CCDA0;
extern void *D_004CC1B0;

typedef struct {
    volatile u32 vptr;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2c;
} S438;

void func_0025D438(S438 *s, u32 r4, u32 r5, u32 r6, u32 r7, u32 r8) {
    s->f18 = r4;
    s->vptr = (u32)&D_004CC1B0;
    s->vptr = (u32)&D_004CCDA0;
    s->f2c = 4;
    s->f4 = r5;
    s->f1c = r6;
    s->f20 = r7;
    s->f24 = r8;
    s->f28 = 0;
    s->f8 = 0;
    s->fc = 0;
    s->f10 = 0;
    s->f14 = 0;
}

extern void func_0020BC84(u32 a, u32 b);

typedef struct { u8 pad0[0x18]; u32 f18; u32 pad1[2]; u32 count24; u32 base28; } S4C0;

void func_0025D4C0(S4C0 *s) {
    if (s->base28 != 0) {
        if (s->count24 != 0) {
            u32 i = 0;
            do {
                u32 v = ((u32 *)s->base28)[i];
                if (v != 0) {
                    func_0020BC84(s->f18, v);
                    ((u32 *)s->base28)[i] = 0;
                }
                i++;
            } while (i < s->count24);
        }
        func_0020BC84(s->f18, s->base28);
        s->base28 = 0;
    }
}

extern void func_0025C350(u64 a);

typedef struct { u8 pad0[0x14]; u32 f14; u32 pad1; u32 f1c; } SBB4C;

void func_0025BB4C(SBB4C *s, u32 *out) {
    u64 v = s->f1c;
    *out = 0;
    s->f14 = 1;
    func_0025C350(v);
}
