s32 func_00017844(u32 *p, f32 v) { u32 x = *p; if (x == 0) return 0; f32 *q = (f32 *)(u32)x; f32 lo = q[4], hi = q[5]; q[10] = (v < lo) ? lo : ((v > hi) ? hi : v); return 1; }
