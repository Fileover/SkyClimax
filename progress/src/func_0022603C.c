typedef struct {
    u64 fields[8];
} S26000;

typedef struct {
    u64 fields[12];
} S2603C;

typedef struct {
    u16 fields[55];
} S26080;

typedef struct {
    u16 fields[56];
} S26088;

u64 func_00226000(S26000 *s) {
    return s->fields[5];
}

u64 func_0022603C(S2603C *s) {
    return s->fields[7];
}

u16 func_00226080(S26080 *s) {
    return s->fields[54];
}

u16 func_00226088(S26088 *s) {
    return s->fields[55];
}
