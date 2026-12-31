/* identical to func_0005F188 (matched), with its names changed by decompdecomp */
typedef struct {
    f32 m[16];
} Mat44;

typedef struct {
    f32 f[12];
} Floats12;

typedef struct {
    u8 pad0[0x30];
    Mat44 m30;
    Mat44 m70;
    u8 padB0[0x11c - 0xb0];
    f32 f11c[12];
} CamObj;

typedef struct {
    u8 pad[0xb44];
    CamObj *obj;
    u8 pad_end[0xb78 - 0xb48];
} Global618A1C;

extern Global618A1C B_00618A1C;
extern void _ext_side_effect(void);

__attribute__((noinline))
void func_0005F374(CamObj *obj) {
    (void)obj;
    _ext_side_effect();
}

void func_00060D94(void) {
    func_0005F374(B_00618A1C.obj);
}

Mat44 *func_0005ED80(Mat44 *dst) {
    Mat44 *src = &B_00618A1C.obj->m30;
    if (dst != NULL) {
        *dst = *src;
    }
    return src;
}

Mat44 *func_0005ECE0(Mat44 *dst) {
    Mat44 *src = &B_00618A1C.obj->m70;
    if (dst != NULL) {
        *dst = *src;
    }
    return src;
}

s32 func_0005EB54(f32 *dst) {
    CamObj *obj = B_00618A1C.obj;
    if (obj == NULL) {
        return 0;
    }
    if (dst != NULL) {
        dst[0] = obj->f11c[0];
        dst[1] = obj->f11c[1];
        dst[2] = obj->f11c[2];
        dst[3] = obj->f11c[3];
        dst[4] = obj->f11c[4];
        dst[5] = obj->f11c[5];
        dst[6] = obj->f11c[6];
        dst[7] = obj->f11c[7];
        dst[8] = obj->f11c[8];
        dst[9] = obj->f11c[9];
        dst[10] = obj->f11c[10];
        dst[11] = obj->f11c[11];
    }
    return 1;
}
