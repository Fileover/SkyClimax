/* identical to func_0006FC24 (matched), with its names changed by decompdecomp */
void func_002B5838(u64);
void func_002B5A58(void *);
void func_002BA210(u64);
void func_002BA430(void *);

extern u8 B_0153C45C[];
extern u64 B_017020B0;
extern u64 B_017020B8;
extern u64 B_017020C0;
extern s32 B_017020C8;
extern s32 B_017020CC;
extern s32 B_017020D0;

void func_001C0D38(s32 a, s32 b) {
    if (a == 1) {
        if (b == 0xffff) {
            func_002B5A58(B_0153C45C);
            func_002BA430(B_0153C45C + 1);
            if (++B_017020B0 == 1) {
                B_017020C8 = 0;
            }
            if (++B_017020B8 == 1) {
                B_017020CC = 0;
            }
            if (++B_017020C0 == 1) {
                B_017020D0 = 0;
            }
        }
    } else if (a == 0) {
        if (b == 0xffff) {
            u64 p = (u32)B_0153C45C;
            func_002BA210(p + 1);
            func_002B5838(p);
        }
    }
}
