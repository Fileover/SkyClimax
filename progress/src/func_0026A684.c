/* identical to func_00267BF4 (matched), with its names changed by decompdecomp */
extern u32 func_00267AB4(void);
extern int func_002652D8(void);
extern void func_00269124(void);
extern void func_00269FF4(void);
extern int func_00264FD0(u32);
extern void func_00266800(void);
u64 func_00267B80(void) {
    u64 value = (u32)func_00267AB4();
    if (value != 0) {
        while (func_002652D8() == 0) {
            func_00269124();
            func_00269FF4();
            if (func_00264FD0((u32)value) == 4) {
                value = 0;
                func_00266800();
                break;
            }
        }
    }
    return value;
}
extern volatile u32 B_016DB158[];
void func_0026A684(u32 a, u32 b, u32 c, u32 d) {
    B_016DB158[3] = d;
    B_016DB158[0] = a;
    B_016DB158[1] = b;
    B_016DB158[2] = c;
}
extern u32 B_016DAD8C[];
int func_00267DF0(void) { return B_016DAD8C[0] != 0; }
