/* identical to func_0032A5F4 (matched), with its names changed by decompdecomp */
extern char D_004CD204[];
extern char D_004CD258[];
extern void func_002B47F8(void *);

typedef struct {
    void * volatile vptr;
} Base2_32A;

typedef struct {
    void *vptr0;
    u32 pad;
    void * volatile vptr1;
} Derived_32A;

void func_00351D0C(Derived_32A *self) {
    self->vptr0 = D_004CD204;
    self->vptr1 = D_004CD204 + 0x14;
    Base2_32A *b = (Base2_32A *)((char *)self + 8);
    b->vptr = D_004CD258;
    func_002B47F8(b);
}

typedef struct {
    u8 pad[0x10];
    const u16 *table;
} Ctype329;

char *func_00329B88(const Ctype329 *self, char *first, const char *last) {
    for (; first != last; ++first) {
        *first = (char)self->table[(u8)*first];
    }
    return first;
}

typedef struct {
    u32 a;
    u32 b;
    u16 c;
    u16 d;
} Part1_329;

typedef struct {
    u32 a;
    u16 b;
    u16 c;
} Part2_329;

typedef struct {
    u32 id;
    Part1_329 p1;
    Part2_329 p2;
} TargetStruct329;

extern u32 D_003D2D08;
extern Part1_329 B_016E9B40;
extern Part2_329 B_017020EC;

TargetStruct329 func_00329B2C(void) {
    TargetStruct329 r;
    r.id = D_003D2D08;
    r.p1.a = B_016E9B40.a;
    r.p1.b = B_016E9B40.b;
    r.p1.c = B_016E9B40.c;
    r.p1.d = B_016E9B40.d;
    r.p2.a = B_017020EC.a;
    r.p2.b = B_017020EC.b;
    r.p2.c = B_017020EC.c;
    return r;
}

TargetStruct329 func_00329AC8(void *unused, TargetStruct329 s) {
    TargetStruct329 r;
    r.id = D_003D2D08;
    r.p1.a = B_016E9B40.a;
    r.p1.b = B_016E9B40.b;
    r.p1.c = B_016E9B40.c;
    r.p1.d = B_016E9B40.d;
    r.p2.a = B_017020EC.a;
    r.p2.b = B_017020EC.b;
    r.p2.c = B_017020EC.c;
    return r;
}
