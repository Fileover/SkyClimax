extern u32 D_004CBE78[];
extern u32 D_004CBEA0[];
extern u32 D_004CBF10[];
extern u32 D_004CBF20[];
extern u32 D_004CBF88[];
extern u32 D_004CBFB8[];

extern void func_002F68B0(void *, u32);
extern void func_000F3ED0(void *);
extern void func_0023C8D0(void *);

struct Base349 {
    vu32 vtable;
    void * volatile data;
    u32 size;
};

void func_00349C9C(struct Base349 *s) {
    s->vtable = (u32)D_004CBE78;
    void *data = s->data;
    s->vtable = (u32)D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, s->size * 4);
    }
    func_000F3ED0(s);
}

void func_00349C30(struct Base349 *s) {
    s->vtable = (u32)D_004CBF20;
    s->vtable = (u32)D_004CBF10;
    void *data = s->data;
    s->vtable = (u32)D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, s->size * 4);
    }
    func_000F3ED0(s);
}

void func_00349D54(struct Base349 *s) {
    s->vtable = (u32)D_004CBF10;
    s->vtable = (u32)D_004CBE78;
    void *data = s->data;
    s->vtable = (u32)D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, s->size * 4);
    }
}

typedef struct {
    u32 items[16];
    u32 count;
} Sub349B;

typedef struct {
    vu32 vtable;
    u8 pad04[0x1c];
    Sub349B sub;
} Obj349B;

void func_00349B8C(Obj349B *self) {
    self->vtable = (u32)D_004CBF88;
    Sub349B *sub = &self->sub;
    u32 i;
    for (i = 0; i < sub->count; i++) {
        sub->items[i] = 0;
    }
    sub->count = 0;
    self->vtable = (u32)D_004CBFB8;
    func_0023C8D0(self);
    func_002F68B0(self, 0x1080);
}
