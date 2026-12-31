typedef struct { u8 pad[0xc]; u32 val; u8 tail[8]; } S;
extern S D_00562CCC[];
u32 func_00022070(u32 n) { u32 i = n - 1; if (i > 0x29) return 0; return D_00562CCC[n].val; }
