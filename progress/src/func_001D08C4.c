/* identical to func_001D08A0 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 year;
    s32 month;
    s32 day;
} Date;

typedef struct {
    Date date;
    u32 pad;
    s64 ns;
} DateTime;

typedef union {
    DateTime dt;
    Date d;
    u32 w[6];
} UDateTime;

extern s32 D_003CCFE0[2][12];

void func_001D08C4(UDateTime *out, const UDateTime *in) {
    out->w[0] = in->w[0];
    out->w[1] = in->w[1];
    out->w[2] = in->w[2];
    out->dt.ns = 0;
}

UDateTime *func_001D0878(UDateTime *out, const UDateTime *in) {
    out->w[0] = in->w[0];
    out->w[1] = in->w[1];
    out->w[2] = in->w[2];
    out->dt.ns = 0;
    return out;
}

s32 func_001D06EC(const Date *d) {
    s32 year = d->year;
    s32 month = d->month;
    s32 day = d->day;
    if (month <= 0) {
        return -1;
    }
    s32 leap = ((year & 3) == 0 && (year % 100 != 0 || year % 400 == 0));
    return day + D_003CCFE0[leap][month - 1];
}

Date func_001D0634(const Date *in) {
    s32 year = in->year;
    s32 month = in->month;
    s32 day;
    switch (month) {
        case 4:
        case 6:
        case 9:
        case 11:
            day = 30;
            break;
        case 2:
            if ((year & 3) == 0 && (year % 100 != 0 || year % 400 == 0)) {
                day = 29;
            } else {
                day = 28;
            }
            break;
        default:
            day = 31;
            break;
    }
    Date out;
    out.year = year;
    out.month = month;
    out.day = day;
    return out;
}
