extern u32 D_004CAE08[];
extern u32 D_004CADB8[];
extern void sys_memory_free(void *);
extern void _Unwind_Resume(void) __attribute__((noreturn));
extern void func_000F3ED0(void *);
void func_001C3F90(u32 *p) { p[0] = (u32)(unsigned long)&D_004CAE08; _Unwind_Resume(); }
typedef struct S { u32 vtable; char pad[0x24]; u32 ptr; } S;
void func_001C3F44(S *s) { s->vtable = (u32)(unsigned long)&D_004CADB8; sys_memory_free((void *)(unsigned long)s->ptr); s->vtable = (u32)(unsigned long)&D_004CAE08; s->ptr = 0; }
void func_001C3FA0(S *s) { s->vtable = (u32)(unsigned long)&D_004CADB8; sys_memory_free((void *)(unsigned long)s->ptr); s->ptr = 0; s->vtable = (u32)(unsigned long)&D_004CAE08; func_000F3ED0((void *)s); }
u32 func_001C3D3C(void *a, u32 size) { u32 x; if (__builtin_expect(size == 0, 0)) return 0; x = size - 0x20; if (__builtin_expect(x == 0, 0)) return -1; if (*(s32 *)(unsigned long)(x + 0x10) >= 0) return -1; return *(u32 *)(unsigned long)(x + 0x14); }
