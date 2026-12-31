extern void _Unwind_Resume(void);
void func_0023957C(void) { _Unwind_Resume(); }

typedef struct { u32 p0; u32 p4; u32 p8; u32 pc; u32 p10; u32 p14; u32 p18; u32 p1c; u32 p20; } P2CD3A8;
u32 func_002CD3A8(u32 *a, P2CD3A8 *b) { return b->p20; }

typedef struct { u32 p0; u32 p4; u32 p8; u32 pc; u32 p10; u32 p14; u32 p18; u32 p1c; u32 p20; u32 p24; u32 p28; u32 p2c; } S2F92C8;
u16 func_002F92C8(S2F92C8 *s) { return s->p2c; }

u32 func_0003ABDC(u32 *p) { return (*p >> 1) & 3; }
