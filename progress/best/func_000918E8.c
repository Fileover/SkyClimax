typedef struct {
    f32 m[16];
} Mat44_91;

typedef struct {
    u8 pad0[0x24];
    Mat44_91 mat;
    f32 f64;
    u32 f68;
    u32 f6c;
} Obj918E8;

void func_000918E8(Obj918E8 *self, const u32 *p4, const f32 *p5, const Mat44_91 *p6, f32 unused_parameter, s32 flag7) {
    if (p6 != NULL) {
        __builtin_memcpy(&self->mat, p6, sizeof(Mat44_91));
    }
    if (p4 != NULL) {
        self->f6c = *p4;
    }
    if (flag7 != 0) {
        self->f64 = *p5;
    }
}
