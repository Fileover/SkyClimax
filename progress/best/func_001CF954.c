typedef struct __attribute__((may_alias)) {
    void *year;
    void *month;
    void *day;
} Date;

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
        return (Date){ (void *)year, (void *)month, (void *)day };
    } else {
        return (Date){ (void *)1900, (void *)1, (void *)1 };
    }
}
