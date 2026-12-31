typedef struct {
    f32 m[16];
} Mat44;

typedef struct {
    u8 pad0[0x30];
    Mat44 m30;
    Mat44 m70;
} CamObj;

typedef struct {
    u8 pad[0xb44];
    CamObj *obj;
    u8 pad_end[0xb78 - 0xb48];
} Global618A1C;

extern Global618A1C B_00618A1C;

Mat44 *func_0005ED80(Mat44 *dst) {
    CamObj *obj = B_00618A1C.obj;
    if (dst != NULL) {
        __builtin_memcpy(dst, &obj->m30, sizeof(Mat44));
    }
    return &obj->m30;
}

Mat44 *func_0005ECE0(Mat44 *dst) {
    CamObj *obj = B_00618A1C.obj;
    if (dst != NULL) {
        __builtin_memcpy(dst, &obj->m70, sizeof(Mat44));
    }
    return &obj->m70;
}
