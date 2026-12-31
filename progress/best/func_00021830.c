u32 func_0001BFCC(u32, u64);
typedef struct { u32 pad[17]; u32 a44; u32 pad48; u32 a4c; } ObjC4;
u32 *func_0001C4FC(ObjC4 *obj, u64 a, u64 b, u64 c) {
    if (b) obj->a44 = func_0001BFCC(obj->pad[1], b);
    if (c) obj->a4c = func_0001BFCC(obj->pad[1], c);
    return (u32 *)obj;
}

void func_000F3ED0(void *);
void _Unwind_Resume(void *) __attribute__((noreturn));
void func_0001E30C(void *a, void *b) { func_000F3ED0(b); _Unwind_Resume(a); }

typedef struct { u32 v[9]; } Rec;
void func_00021724(void *dst, Rec *src, s32 n) {
    if (!dst || !src || n <= 0) return;
    do {
        s32 index = (s32)src->v[0];
        u32 *out = (u32 *)((u8 *)dst + index * 36 + 0x410);
        out[1] = src->v[0]; out[2] = src->v[1]; out[3] = src->v[2]; out[4] = src->v[3];
        out[5] = src->v[4]; out[6] = src->v[5]; out[7] = src->v[6]; out[8] = src->v[7]; out[9] = src->v[8];
        src++;
    } while (--n != 0);
}
extern const f32 D_004E5300, D_004E5304, D_004E5308;
void func_00021830(void *p, f32 x) {
    if (p) { f32 t = x > 0.0f ? x : 0.0f; t = t > 1.0f ? 1.0f : t; *(f32 *)((u8 *)p + 0x410) = t; }
}
