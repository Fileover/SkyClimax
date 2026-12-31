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
    void *f94;
} T;

extern s32 func_002705C0(T *);
extern s32 func_0026CFA8(void *);
extern void func_0026C3A8(void *);
extern s32 func_0027E588(void *);

void func_00274108(T *p) {
    if (p->f8 != NULL && func_002705C0(p) != 0) {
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
        p->f60 = -1;
        p->f1 = 6;
    }
}
