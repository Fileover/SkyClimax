extern u32 D_004CBF88[];
extern u32 D_004CBFB8[];
extern u32 D_004CBE28[];
extern u32 D_004CBEA0[];
extern void func_0023C8D0(void *);
extern void func_002F68B0(void *, u32);

typedef struct {
    u32 items[16];
    u32 count;
} SubArr16;

typedef struct {
    u32 vtable;
    u8 pad04[0x1c];
    SubArr16 arr;
} Obj34878C;

typedef struct {
    u32 vtable;
    u8 pad04[0x4c];
    SubArr16 arr;
} Obj3488B0;

static inline void clear_arr(SubArr16 *a) {
    if (a->count != 0) {
        u32 i = 0;
        do {
            a->items[i] = 0;
            i++;
        } while (i < a->count);
    }
    a->count = 0;
}

void func_0034878C(Obj34878C *self) {
    self->vtable = (u32)D_004CBF88;
    clear_arr(&self->arr);
    self->vtable = (u32)D_004CBFB8;
    func_0023C8D0(self);
}

void func_00348814(Obj3488B0 *self) {
    self->vtable = (u32)D_004CBE28;
    clear_arr(&self->arr);
    func_0023C8D0(self);
    func_002F68B0(self, 0x10b0);
}

void func_003488B0(Obj3488B0 *self) {
    self->vtable = (u32)D_004CBE28;
    clear_arr(&self->arr);
    func_0023C8D0(self);
}

struct Base3483A0 {
    vu32 vtable;
    void * volatile data;
    u32 size;
};

void func_003483A0(struct Base3483A0 *s) {
    void *data = s->data;
    s->vtable = (u32)D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, s->size * 4);
    }
}
