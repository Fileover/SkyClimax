typedef struct {
    f32 a;
    u32 b;
    u32 c;
} S12EED4;

void func_0012EED4(S12EED4 *s) {
    s->c = 0;
    s->a = 0.0f;
    s->b = 0;
}

typedef struct {
    void **data;
    s32 count;
} List12EE40;

void *func_0012EE40(List12EE40 *s, s32 idx) {
    if (s->data == NULL || idx < 0 || idx >= s->count) {
        return NULL;
    }
    return s->data[idx];
}

u8 func_0012EE38(u8 *s) {
    return s[0xc];
}

typedef struct {
    s32 unk0;
    s32 min;
    s32 max;
} Bounds12EF74;

typedef struct {
    Bounds12EF74 *bounds;
    f32 value;
} Obj12EF74;

void func_0012EF74(Obj12EF74 *s, f32 val) {
    Bounds12EF74 *b = s->bounds;
    if (b == NULL) {
        return;
    }
    f32 min = (f32)b->min;
    f32 max = (f32)b->max;
    if (val < min) {
        val = min;
    }
    if (val > max) {
        val = max;
    }
    s->value = val;
}
