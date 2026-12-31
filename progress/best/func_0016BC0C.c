typedef struct { u32 f0; s32 count; u32 base; u8 pad[444]; } G16;
typedef struct { u32 f0; s32 f4; u8 pad[0xF0]; u32 fF8; } E16BC;
extern G16 g_item_manager;

extern void _Unwind_Resume(void);
void func_0016BBE4(void) { _Unwind_Resume(); }

extern s32 func_0002FAD0(u32);
void func_0016BC0C(s32 idx) {
    u32 p = 0;
    if (idx >= 0 && idx < g_item_manager.count)
        p = g_item_manager.base + idx * 252;
    {
        E16BC *e = (E16BC *)p;
        func_0002FAD0(e->fF8);
        e->f4 = 0;
    }
}

extern void func_001496C4(void *);
extern void func_0014B514(void *);
void func_0016BB48(s32 cmd, s32 arg) {
    if (cmd == 1) {
        if (arg == 0xFFFF) {
            func_001496C4((u8 *)&g_item_manager + 0x14);
            func_001496C4((u8 *)&g_item_manager + 0x6c);
        }
    } else if (cmd == 0) {
        if (arg == 0xFFFF) {
            func_0014B514((u8 *)&g_item_manager + 0x6c);
            func_0014B514((u8 *)&g_item_manager + 0x14);
        }
    }
}

extern void func_0006BCF8(u32);
void func_0016BF28(void) {
    s32 count = g_item_manager.count;
    u32 base = g_item_manager.base;
    s32 i;
    for (i = 0; i < count; i++) {
        E16BC *e = (E16BC *)(base + (u32)i * 252);
        if (e->f4 < 0) {
            func_0002FAD0(e->fF8);
            e->f4 = 0;
        }
    }
    func_0006BCF8(g_item_manager.base);
    g_item_manager.count = 0;
}
