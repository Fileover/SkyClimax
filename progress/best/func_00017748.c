u32 func_00017748(u32 *p) { u32 v = *p; if (v == 0) return 0; u32 *q = (u32 *)(u32)v; if ((((u64)q[0]) & 1) == 0) return 0; return q[0x74 / 4]; }
