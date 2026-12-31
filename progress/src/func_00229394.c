void *func_002293AC(u8 *a, u32 *b) {
    *b = 0;
    return a + 0x44;
}

typedef struct {
    u8 pad[0x14c];
    s32 refcount;
} Obj9394;

s32 func_00229394(Obj9394 *s) {
    return --s->refcount;
}
