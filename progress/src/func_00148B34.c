typedef struct {
    u32 unk;
    u32 start;
    u32 finish;
    u32 end;
} Vec90;

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    Vec90 vec;
} Container148;

extern void func_000F3ED0(void *);

void func_00148C90(Container148 *s) {
    Vec90 *vec = &s->vec;
    u32 start;
    s->f0 = 0;
    s->f8 = 0;
    s->fc = 0;
    start = vec->start;
    if (vec->finish != start) {
        vec->finish = start;
    }
    if (start != 0) {
        func_000F3ED0((void *)start);
    }
    vec->start = 0;
    vec->finish = 0;
    vec->end = 0;
}

void func_00148B34(Container148 *s) {
    Vec90 *vec = &s->vec;
    s->f0 = 0;
    s->f8 = 0;
    s->fc = 0;
    if (vec->finish != vec->start) {
        vec->finish = vec->start;
    }
}
