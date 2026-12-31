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
        s->value = min;
    } else if (val > max) {
        s->value = max;
    } else {
        s->value = val;
    }
}
