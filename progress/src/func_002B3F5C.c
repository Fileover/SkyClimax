/* identical to func_00274060 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x28];
    void *f28;
} Sub94;

typedef struct {
    u8 pad0;
    u8 f1;
    s8 f2;
    u8 pad3;
    void *f4;
    void *f8;
    u8 padC[0x60 - 0xc];
    s16 f60;
    u8 pad62[0x94 - 0x62];
    Sub94 *f94;
} T;

extern u32 B_016E9DA4;
extern void func_0029186C(void);
extern void func_0029181C(void);
extern s32 func_0026CAA8(void *);
extern s32 func_002705C0(void);
extern s32 func_0026CFA8(void *);
extern void func_0026C3A8(void *);
extern s32 func_0027E588(Sub94 *);

u32 func_002B3F5C(u32 v) {
    u32 old = B_016E9DA4;
    B_016E9DA4 = v;
    return old;
}

s32 func_00274078(T *p) {
    s32 r = 0;
    func_0029186C();
    if (p != NULL) {
        if (p->f8 != NULL) {
            r = func_0026CAA8(p->f8);
        } else if (p->f94 != NULL && p->f94->f28 != NULL) {
            r = func_0026CAA8(p->f94->f28);
        }
    }
    func_0029181C();
    return r;
}

void func_00274108(T *p) {
    if (p->f8 != NULL && func_002705C0() != 0) {
        switch (p->f2) {
        case 0:
        case 1:
            if (func_0026CFA8(p->f8) == 3) {
                func_0026C3A8(p->f4);
            }
            break;
        case 2:
            func_0026C3A8(p->f4);
            break;
        }
    }
}

void func_0027419C(T *p) {
    if (p->f8 != NULL && func_0026CFA8(p->f8) == 4) {
        p->f60 = -1;
        p->f1 = 6;
    }
    if (p->f94 != NULL && func_0027E588(p->f94) == 3) {
        p->f1 = 6;
        p->f60 = -1;
    }
}
