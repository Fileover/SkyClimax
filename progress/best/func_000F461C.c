typedef struct { u32 x[7]; } Seven;
typedef struct { u8 pad0[0x3020]; Seven w20; Seven w3c; } BigB;
extern BigB B_0115C8E0;

u32 *func_000F46FC(u32 *a) {
    if (a) {
        Seven *sp = &B_0115C8E0.w3c;
        *(Seven *)a = *sp;
        return sp->x;
    }
    return B_0115C8E0.w3c.x;
}

u32 *func_000F46A4(u32 *a) {
    if (a) {
        Seven *sp = &B_0115C8E0.w20;
        *(Seven *)a = *sp;
        return sp->x;
    }
    return B_0115C8E0.w20.x;
}

void func_000F461C(u32 *a) {
    u32 a1 = a[1], a2 = a[2], a3 = a[3], a4 = a[4], a5 = a[5], a6 = a[6];
    u32 *B = B_0115C8E0.w20.x;
    B[1] += a1;
    B[2] += a2;
    B[3] += a3;
    B[4] += a4;
    B[5] += a5;
    B[6] += a6;
}
