s32 func_000178F0(u32 *p, int flag) { u32 v = *p; if (v == 0) return 0; u32 *q = (u32 *)(u32)v; if (flag) *q |= 0x10000; else *q &= ~0x10000u; return 1; }
