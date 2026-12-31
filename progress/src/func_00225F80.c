typedef struct {
    u64 fields[3];
} S25F80;

u64 func_00225F80(S25F80 *s) {
    return s->fields[2];
}
