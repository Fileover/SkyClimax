extern void *func_001B89E4(s32);

typedef struct {
    u8 pad[2];
    _Bool flag;
} ObjF3520;

u64 func_000F3520(void) {
    ObjF3520 *p = (ObjF3520 *)func_001B89E4(0x1f);
    _Bool v = 0;
    if (p != NULL) {
        v = p->flag;
    }
    return (u8)(!v);
}
