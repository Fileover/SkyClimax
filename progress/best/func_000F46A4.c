typedef struct { u32 x[7]; } Seven;
typedef struct { u8 pad0[0x3020]; Seven w20; Seven w3c; } BigB;
extern BigB B_0115C8E0;

typedef struct { u8 pad[0xc]; u32 a; u32 b; u32 c; u32 d; u8 e; } S48D8;

void func_000F48D8(S48D8 *s) {
    s->b = 0x3f800000u;
    s->e = 0;
    s->d = 8;
    s->a = 0x3f800000u;
    s->c = 8;
}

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
    B_0115C8E0.w20.x[1] += a[1];
    B_0115C8E0.w20.x[2] += a[2];
    B_0115C8E0.w20.x[3] += a[3];
    B_0115C8E0.w20.x[4] += a[4];
    B_0115C8E0.w20.x[5] += a[5];
    B_0115C8E0.w20.x[6] += a[6];
}
