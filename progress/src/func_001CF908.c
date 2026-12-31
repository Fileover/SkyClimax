typedef struct {
    int year;
    int month;
    int day;
} Date;

typedef struct {
    int a;
    int b;
    int c;
} Time3;

typedef struct {
    int pad0;
    union {
        const char *ptr;
        char buf[16];
    } u;
    int pad1;
    unsigned int cap;
} String;

extern const char STR_004582F8[];
int func_002A4264(const char *str, const char *fmt, ...);

Date func_001CF954(const String *str) {
    int year;
    int month;
    int day;
    const char *s = (str->cap <= 15) ? str->u.buf : str->u.ptr;

    if (func_002A4264(s, STR_004582F8, &year, &month, &day) == 3) {
        int m = month;
        int y = year;
        int d = day;
        Date res;
        res.month = m;
        res.day = d;
        res.year = y;
        return res;
    } else {
        Date res;
        res.month = 1;
        res.year = 1900;
        res.day = 1;
        return res;
    }
}

void func_001CF908(Time3 *t) {
    if (t->a > 99) {
        t->a = 99;
        t->b = 59;
        t->c = 99;
    }
}

void func_001CF8E4(Time3 *t) {
    if (t->a > 59) {
        t->a = 59;
        t->c = 99;
        t->b = 59;
    }
}
