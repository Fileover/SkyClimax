typedef struct {
    u8 pad[0x84];
    u32 f84;
    u32 f88;
    u32 f8c;
} Elem90;

typedef struct {
    u32 unk;
    Elem90 *start;
    Elem90 *finish;
    Elem90 *end;
} Vec90;

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    Vec90 vec;
} Container148;

extern void func_000F3ED0(void *);
extern Elem90 *func_00319C60(Vec90 *, u32);

void func_00148C90(Container148 *s) {
    Vec90 *vec = &s->vec;
    Elem90 *start;
    s->f0 = 0;
    s->f8 = 0;
    s->fc = 0;
    start = vec->start;
    if (vec->finish != start) {
        vec->finish = start;
    }
    if (start != NULL) {
        func_000F3ED0(start);
    }
    vec->end = NULL;
    vec->start = NULL;
    vec->finish = NULL;
}

void func_00148B34(Container148 *s) {
    Vec90 *vec = &s->vec;
    s->fc = 0;
    s->f0 = 0;
    s->f8 = 0;
    if (vec->finish != vec->start) {
        vec->finish = vec->start;
    }
}

u32 func_00149080(Container148 *s, s32 idx) {
    Vec90 *vec = &s->vec;
    u32 ret = 0;
    if (idx >= 0 && vec->start != NULL && (s32)(vec->finish - vec->start) > idx) {
        ret = func_00319C60(vec, (u32)idx)->f88;
    }
    return ret;
}

u32 func_0014910C(Container148 *s, s32 idx) {
    Vec90 *vec = &s->vec;
    u32 ret = 0;
    if (idx >= 0 && vec->start != NULL && (s32)(vec->finish - vec->start) > idx) {
        ret = func_00319C60(vec, (u32)idx)->f84;
    }
    return ret;
}
