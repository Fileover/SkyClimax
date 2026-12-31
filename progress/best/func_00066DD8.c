typedef struct { unsigned char pad[0x8060]; unsigned char mutex[0x18]; unsigned int status; } Globals;
extern Globals B_00619600;
extern unsigned int D_004C99D8[];
extern void func_000F3ED0(void *);
extern int sysPrxForUser_sysLwMutexCreate(void *, void *);
extern int func_00076730(void *, int);

void func_00066C08(unsigned int *p) { p[0] = (unsigned int)D_004C99D8; func_000F3ED0(p); }

int func_00066A74(void) {
    struct { int type; int flags; char name[8]; } attr;
    int result;
    attr.type = 2;
    attr.flags = 16;
    attr.name[0] = 0;
    result = sysPrxForUser_sysLwMutexCreate(&B_00619600.mutex[0], &attr);
    if (result == 0) {
        B_00619600.status = 1;
        return 1;
    }
    return 0;
}

void *func_00066DD8(void) {
    unsigned char *base = (unsigned char *)&B_00619600;
    unsigned int i = 0;
    if (base[8] != 0) {
        i = 1;
        if (base[0x2020] != 0) {
            i = 2;
            if (base[0x4038] != 0) {
                i = 3;
                if (base[0x6050] != 0) return 0;
            }
        }
    }
    base += i * 0x2018;
    base[8] = 1;
    *(unsigned int *)(base + 4) = 0;
    return base;
}

void func_000669C0(void) { func_00076730(&B_00619600.mutex[0], 0); }
