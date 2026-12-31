typedef struct {
    u8 pad0[0x8e842];
    u8 b1;
    u8 b2;
    u8 pad1[0x20];
    u32 flags;
    u8 pad2[0x8e8f8 - 0x8e868];
    f32 density;
    f32 start;
    f32 end;
    f32 inv_range;
    f32 index;
    u32 mode;
} FogState;

extern FogState gGameStateBlock;
extern f32 B_015CE138[4];

void func_001ECAD4(u32 pname, const void *params) {
    FogState *s = &gGameStateBlock;
    s->flags |= 0x80;
    switch (pname) {
    case 0x0b61:
        s->index = (f32)(*(const s32 *)params);
        break;
    case 0x0b62:
        s->density = *(const f32 *)params;
        break;
    case 0x0b63: {
        f32 v = *(const f32 *)params;
        f32 d;
        s->start = v;
        d = s->end - v;
        if (__builtin_fabsf(d) < 5e-6f) {
            s->inv_range = 0.0f;
        } else {
            s->inv_range = 1.0f / d;
        }
        break;
    }
    case 0x0b64: {
        f32 v = *(const f32 *)params;
        f32 d;
        s->end = v;
        d = v - s->start;
        if (__builtin_fabsf(d) < 5e-6f) {
            s->inv_range = 0.0f;
        } else {
            s->inv_range = 1.0f / d;
        }
        break;
    }
    case 0x0b65:
        s->mode = *(const u32 *)params;
        break;
    case 0x0b66:
        B_015CE138[0] = ((const f32 *)params)[0];
        B_015CE138[1] = ((const f32 *)params)[1];
        B_015CE138[2] = ((const f32 *)params)[2];
        B_015CE138[3] = ((const f32 *)params)[3];
        break;
    }
    s->b1 = 1;
    s->b2 = 1;
}

void func_001EC984(u32 pname, u32 param) {
    FogState *s = &gGameStateBlock;
    const void *params = &param;
    s->flags |= 0x80;
    switch (pname) {
    case 0x0b61:
        s->index = (f32)(*(const s32 *)params);
        break;
    case 0x0b62:
        s->density = *(const f32 *)params;
        break;
    case 0x0b63: {
        f32 v = *(const f32 *)params;
        f32 d;
        s->start = v;
        d = s->end - v;
        if (__builtin_fabsf(d) < 5e-6f) {
            s->inv_range = 0.0f;
        } else {
            s->inv_range = 1.0f / d;
        }
        break;
    }
    case 0x0b64: {
        f32 v = *(const f32 *)params;
        f32 d;
        s->end = v;
        d = v - s->start;
        if (__builtin_fabsf(d) < 5e-6f) {
            s->inv_range = 0.0f;
        } else {
            s->inv_range = 1.0f / d;
        }
        break;
    }
    case 0x0b65:
        s->mode = *(const u32 *)params;
        break;
    case 0x0b66:
        B_015CE138[0] = ((const f32 *)params)[0];
        B_015CE138[1] = ((const f32 *)params)[1];
        B_015CE138[2] = ((const f32 *)params)[2];
        B_015CE138[3] = ((const f32 *)params)[3];
        break;
    }
    s->b1 = 1;
    s->b2 = 1;
}

void func_001ECB64(void) {}
void func_001ECA1C(void) {}
