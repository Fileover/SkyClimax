typedef struct { u8 pad[4]; vu8 flag; u8 pad2[3]; volatile f32 f2; volatile f32 f3; } S;
extern S D_004EF478;
void func_000219A0(f32 a, f32 b) { if (D_004EF478.f2 != b || D_004EF478.f3 != a) D_004EF478.flag = 1; D_004EF478.f3 = a; D_004EF478.f2 = b; }
