typedef struct {
    s32 year;
    s32 month;
    s32 day;
} Date;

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
    out.day = day;
    out.month = month;
    out.year = year;
    return out;
}
