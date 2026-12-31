extern volatile s32 B_016DAD8C[];
extern void func_00267E18(void);
extern void func_00267FA0(void);
extern void func_00272174(void);
extern void func_0029186C(void);
extern void func_0029181C(void);
extern void func_0027E6F8(void);
extern volatile u32 B_016DADA8[];
int func_00267DF0(void) {
    s32 x = B_016DAD8C[0];
    s32 sign = x >> 31;
    s32 mag = (x ^ sign) - sign;
    return (((mag - 1) >> 31) ^ 1);
}
void func_002680FC(void) {
    s32 *p = (s32 *)B_016DAD8C;
    while (*p > 0) func_00267E18();
    func_00267FA0();
}
void func_00268168(void) {
    B_016DAD8C[4]++;
    func_00272174();
}
typedef struct { u32 entry, toc; } Desc;
typedef void (*Cb)(void *);
void func_00268238(void) {
    func_0029186C();
    u32 *p = (u32 *)(unsigned long)B_016DADA8[0];
    if (p) {
        Desc *d = (Desc *)(unsigned long)p[0];
        ((Cb)(unsigned long)d->entry)((void *)(unsigned long)B_016DADA8[1]);
    }
    func_0027E6F8();
    p = (u32 *)(unsigned long)B_016DADA8[2];
    if (p) {
        Desc *d = (Desc *)(unsigned long)p[0];
        ((Cb)(unsigned long)d->entry)((void *)(unsigned long)B_016DADA8[3]);
    }
    func_0029181C();
}
