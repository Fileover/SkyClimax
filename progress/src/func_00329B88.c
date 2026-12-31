typedef struct {
    u8 pad[0x10];
    const u16 *table;
} Ctype329;

const char *func_00329B88(const Ctype329 *self, char *first, const char *last) {
    if (first != last) {
        u32 n = (u32)(last - first);
        u32 i = 0;
        do {
            first[i] = (char)self->table[(u8)first[i]];
            i++;
        } while (i != n);
    }
    return last;
}
