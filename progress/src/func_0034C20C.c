/* identical to func_0034878C (matched), with its names changed by decompdecomp */
extern u32 D_004CC188[];
extern u32 D_004CBFB8[];
extern void func_0023C8D0(void *);

typedef struct {
    void *items[16];
    u32 count;
} SubArr16;

typedef struct {
    u32 vtable;
    u8 pad04[0x1c];
    SubArr16 arr;
} Obj34878C;

static inline void clear_arr(SubArr16 *a) {
    u32 i;
    for (i = 0; i < a->count; i++) {
        a->items[i] = NULL;
    }
    a->count = 0;
}

void func_0034C20C(u32 self_raw) {
    SubArr16 *a = (SubArr16 *)(self_raw + 0x20);
    Obj34878C *self = (Obj34878C *)self_raw;
    self->vtable = (u32)D_004CC188;
    clear_arr(a);
    self->vtable = (u32)D_004CBFB8;
    func_0023C8D0(self);
}
