extern void *D_004CBE78[];
extern void *D_004CBEA0[];
extern void *D_004CBEB0[];
extern void *D_004CBED8[];
extern void *D_004CBF00[];
extern void *D_004CBF10[];
extern void *D_004CBF40[];
extern void *D_004CBF68[];

extern void func_002F68B0(void *, u32);
extern void func_000F3ED0(void *);
extern void func_0023C8D0(void *);

typedef union {
    struct {
        void *vtable;
        void * volatile data;
        u32 size;
    } base;
    void * volatile vtable;
} Union349C;

void func_00349ED4(Union349C *u) {
    u->vtable = D_004CBF10;
    u->vtable = D_004CBE78;
    void *data = u->base.data;
    u->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, u->base.size * 4);
    }
    func_000F3ED0(u);
}

typedef struct {
    void * volatile vtable;
} SubV349E;

void func_00349E64(Union349C *u) {
    u->vtable = D_004CBEB0;
    SubV349E *sub = (SubV349E *)((u32)u + 0x30);
    sub->vtable = D_004CBED8;
    sub->vtable = D_004CBF00;
    void *data = u->base.data;
    u->vtable = D_004CBF10;
    u->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, u->base.size * 4);
    }
}

void func_0034AABC(void *self) {
    *(void * volatile *)self = D_004CBF40;
    Union349C *sub = (Union349C *)((u32)self + 0x1c);
    sub->vtable = D_004CBF68;
    void *data = sub->base.data;
    sub->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, sub->base.size * 4);
    }
    func_0023C8D0(self);
}
