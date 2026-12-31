extern int func_00267AB4(void);
extern int func_002652D8(void);
extern void func_00269124(void);
extern void func_00269FF4(void);
extern int func_00264FD0(int);
extern void func_00266800(void);
int func_00267B80(void) {
    int v = func_00267AB4();
    if (v == 0) return v;
    do {
        func_00269FF4();
        int state = func_00264FD0(v);
        if (state == 4) {
            v = 0;
            func_00266800();
            return v;
        }
        if (func_002652D8() == 0) break;
        func_00269124();
    } while (1);
    return v;
}
extern u32 B_016DAD74[];
void func_00267BF4(u32 a, u32 b, u32 c, u32 d) {
    B_016DAD74[3] = d;
    B_016DAD74[0] = a;
    B_016DAD74[1] = b;
    B_016DAD74[2] = c;
}
extern void func_0029186C(void);
extern void func_0029181C(void);
int func_00267C0C(void) {
    func_0029186C();
    int value = B_016DAD74[4];
    func_0029181C();
    return value != 0;
}
extern u32 B_016DAD8C[];
int func_00267DF0(void) { return B_016DAD8C[0] == 0; }
