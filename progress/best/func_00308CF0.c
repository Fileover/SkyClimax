extern void func_00302F90(void *);
extern void func_00307A78(void *);
extern void func_002B3B80(void) __attribute__((noreturn));
extern u32 D_005715D0[];
extern u32 D_005715D4[];
extern u32 D_004E5080[];
typedef struct { volatile u32 v0; volatile u32 v1; volatile u32 v2; volatile u32 v3; u8 pad[0x20]; volatile u64 magic; volatile u32 v38; } Obj308;
void func_00308CF0(void *self, u32 a, u32 b) {
    Obj308 *obj = (Obj308 *)((char *)self - 0x50);
    u32 x = D_005715D0[0];
    u32 y = D_005715D4[0];
    obj->v38 = D_004E5080[0];
    obj->v0 = a;
    obj->v1 = b;
    obj->v2 = y;
    obj->v3 = x;
    obj->magic = 0x474E5543432B2B00ULL;
    func_00302F90((char *)self - 0x20);
    func_00307A78((char *)self - 0x20);
    func_002B3B80();
}
