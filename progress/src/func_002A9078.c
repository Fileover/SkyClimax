extern const u16 *D_005713E4;

#define TOLOWER(c) ((D_005713E4[(u8)(c)] & 2) == 0 ? (u8)(c) : ((u8)(c) + 0x20))

s32 func_002A9078(const char *s1, const char *s2) {
    for (; TOLOWER(*s1) == TOLOWER(*s2); ++s1, ++s2) {
        if (*s1 == '\0') {
            return 0;
        }
    }
    return (TOLOWER(*s1) < TOLOWER(*s2)) ? -1 : 1;
}
