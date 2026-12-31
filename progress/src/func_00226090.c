typedef struct {
    u8 pad[112];
    u16 value;
} S226090;

u16 func_00226090(S226090 *s) {
    return s->value;
}
