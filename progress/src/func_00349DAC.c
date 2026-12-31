/* identical to func_00349C9C (matched), with its names changed by decompdecomp */
extern void *D_004CBF68[];
extern void *D_004CBEA0[];
extern void *D_004CBF10[];
extern void *D_004CBF20[];
extern void *D_004CBF88[];
extern void *D_004CBFB8[];

extern void func_002F68B0(void *, u32);
extern void func_000F3ED0(u32);
extern void func_0023C8D0(void *);

typedef union {
    struct {
        void *vtable;
        void * volatile data;
        u32 size;
    } base;
    void * volatile vtable;
} Union349C;

void func_00349DAC(u32 s_in) {
    Union349C *u = (Union349C *)s_in;
    u->vtable = D_004CBF68;
    void *data = u->base.data;
    u->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, u->base.size * 4);
    }
    func_000F3ED0(s_in);
}

void func_00349C30(u32 s_in) {
    Union349C *u = (Union349C *)s_in;
    u->vtable = D_004CBF20;
    u->vtable = D_004CBF10;
    void *data = u->base.data;
    u->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, u->base.size * 4);
    }
    func_000F3ED0(s_in);
}

typedef struct {
    u32 items[16];
    u32 count;
} Sub349B;

typedef struct {
    void * volatile vtable;
    u8 pad04[0x1c];
    Sub349B sub;
} Obj349B;

typedef struct {
    void *vtable;
} Base349B;

void func_00349B8C(u32 self_in) {
    Obj349B *self = (Obj349B *)self_in;
    self->vtable = D_004CBF88;
    Sub349B *sub = &self->sub;
    u32 n = sub->count;
    if (n != 0) {
        u32 i;
        for (i = 0; i < n; i++) {
            sub->items[i] = 0;
        }
    }
    sub->count = 0;
    ((Base349B *)self_in)->vtable = D_004CBFB8;
    func_0023C8D0((void *)self_in);
    func_002F68B0((void *)self_in, 0x1080);
}
