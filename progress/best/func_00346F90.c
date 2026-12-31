extern void func_00222360(char *) __attribute__((noreturn));
extern void func_00221C60(char *) __attribute__((noreturn));
extern void func_00221B9C(char *) __attribute__((noreturn));
extern void func_00221B10(char *) __attribute__((noreturn));
void func_00347060(char *p) { s32 off = *(s32 *)((u64)*(u32 *)p - 24); func_00222360(p + off); }
void func_00346FB8(char *p) { s32 off = *(s32 *)((u64)*(u32 *)p - 28); func_00221C60(p + off); }
void func_00346FA4(char *p) { s32 off = *(s32 *)((u64)*(u32 *)p - 16); func_00221B9C(p + off); }
void func_00346F90(char *p) { s32 off = *(s32 *)((u64)*(u32 *)p - 36); func_00221B10(p + off); }
