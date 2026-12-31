typedef struct __attribute__((may_alias)) {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u16 f24;
    u16 f26;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3c;
} Obj_2DB;

volatile int stub_2DB;
__attribute__((noinline)) void func_0002D918(void *a, void *b) {
    stub_2DB = (int)(u32)a + (int)(u32)b;
}

void func_0002DB40(Obj_2DB *s) {
    u16 n = s->f24;
    if (n != 0) {
        s->f26 = n - 2;
        s->f3c = s->f38;
        s->f00 = 0;
        func_0002D918(s, &s->f3c);
        func_0002D918(&s->f10, &s->f3c);
    }
}
