typedef struct __attribute__((may_alias)) {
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
    s->f8 = 0;
    s->fc = 0;
    s->f0 = 0;
    start = vec->start;
    if (vec->finish != start) {
        vec->finish = start;
    }
    if (vec->finish != 0) {
        func_000F3ED0((void *)vec->finish);
    }
    vec->start = 0;
    vec->finish = 0;
    vec->end = 0;
}
