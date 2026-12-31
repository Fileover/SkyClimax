typedef struct S {
    u8 pad[0x142];
    u8 flag;
} S;

u8 func_000F1790(S *self) {
    return self->flag;
}
