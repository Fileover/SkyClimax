typedef struct { u8 pad[0x14c]; u32 f14c; } S;
extern S gGameStateBlock;
s32 func_001F142C(u32 *p) { s32 r = 0; if (p) { u32 v = gGameStateBlock.f14c; if (v) { r = 1; *p = v; } } return r; }
