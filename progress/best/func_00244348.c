extern u32 D_004CBDC8[];
extern u32 D_004CC420[];

typedef struct {
    void * volatile vptr;
} Base244;

typedef struct {
    u32 * volatile vptr;
    u32 f4;
    u32 f8;
    u32 fC;
    u8 pad10[0x48];
    u32 f58;
    u8 pad5C[0x48];
    u32 fA4;
    u32 fA8;
    u32 fAC;
    u32 fB0;
    u32 fB4;
    u32 fB8;
    u32 fBC;
    u64 fC0;
    u32 fC8;
} Derived244;

void func_00244348(Derived244 *s, u32 a, u32 b, u32 c) {
    ((Base244 *)s)->vptr = D_004CBDC8;
    s->f4 = a;
    s->f8 = b;
    s->fC = 0;
    s->f58 = 0;
    s->fA4 = 0;
    s->fA8 = 0;
    s->fAC = 0;
    s->fB0 = 0;
    s->vptr = (u32 *)D_004CC420;
    s->fB8 = 0;
    s->fC0 = (u64)-1;
    s->fC8 = c;
}
