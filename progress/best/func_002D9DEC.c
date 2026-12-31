extern void ext_helper_2d9(void);
__attribute__((noinline)) void func_002D952C(void) { ext_helper_2d9(); }
extern void func_002EAD0C(void *);
extern void func_002EAC54(void *);
extern void func_002EADC8(void *);
extern void func_002D0150(void *, u32, s32);

typedef struct {
    u32 f00;
    u8 pad[0x24];
    u32 f28;
} Global16EB648;
extern Global16EB648 B_016EB648;

void *func_002D9E74(void) {
    u32 p;
    u32 ret;
    func_002D952C();
    p = *(volatile u32 *)&B_016EB648.f00;
    __sync_synchronize();
    func_002EAD0C((void *)p);
    ret = B_016EB648.f28;
    func_002EAC54((void *)p);
    return (void *)ret;
}

void func_002D9DEC(void) {
    u32 val;
    do {
        val = *(volatile u32 *)&B_016EB648.f00;
        if (val == 0) {
            return;
        }
    } while (!__sync_bool_compare_and_swap(&B_016EB648.f00, val, 0));
    func_002EADC8((void *)val);
    func_002D0150((void *)val, 0x10420000, 3);
}
