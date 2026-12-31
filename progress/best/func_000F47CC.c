extern void dummy_v(void);
__attribute__((noinline)) void func_000F492C(void) { dummy_v(); }
__attribute__((noinline)) void func_000F490C(void) { dummy_v(); }
__attribute__((noinline)) void func_000F48FC(void) { dummy_v(); }
__attribute__((noinline)) void func_000F48D8(void) { dummy_v(); }
__attribute__((noinline)) void func_000F48AC(void) { dummy_v(); }
__attribute__((noinline)) void func_000F4898(void) { dummy_v(); }
__attribute__((noinline)) void func_000F4884(void) { dummy_v(); }
__attribute__((noinline)) void func_000F4838(void) { dummy_v(); }

typedef struct { u32 f0; u32 f4; u8 f8; u8 pad[3]; u32 f0c; } T47CC;
void func_000F47CC(T47CC *s, u32 x) {
    s->f0 = x;
    s->f4 = (u32)-1;
    s->f8 = 1;
    switch (x) {
        case 0: s->f0c = 0x3f800000u; return;
        case 1: func_000F492C(); return;
        case 2: func_000F490C(); return;
        case 3: func_000F48FC(); return;
        case 4: func_000F48D8(); return;
        case 5: func_000F48AC(); return;
        case 6: func_000F4898(); return;
        case 7: func_000F4884(); return;
        case 8: func_000F4838(); return;
    }
}
