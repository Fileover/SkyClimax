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
        void * volatile vtable;
        void * volatile data;
        u32 size;
    } base;
    struct {
        void * volatile vtable;
    } mid;
    void * volatile vtable;
} Union349C;

void func_00349ED4(u32 s_in) {
    Union349C *u = (Union349C *)s_in;
    u->vtable = D_004CBF10;
    u->mid.vtable = D_004CBE78;
    u64 b_addr = s_in;
    Union349C *b = (Union349C *)b_addr;
    void *data = b->base.data;
    b->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, b->base.size * 4);
    }
    func_000F3ED0((void *)b_addr);
}

typedef struct {
    void * volatile vtable;
} SubV349E;

void func_00349E64(u32 s_in) {
    Union349C *u = (Union349C *)s_in;
    u->vtable = D_004CBEB0;
    SubV349E *sub = (SubV349E *)(s_in + 0x30);
    sub->vtable = D_004CBED8;
    sub->vtable = D_004CBF00;
    u64 b_addr = s_in;
    Union349C *b = (Union349C *)b_addr;
    void *data = b->base.data;
    u->mid.vtable = D_004CBF10;
    b->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, b->base.size * 4);
    }
}

void func_0034AABC(u32 s_in) {
    *(void * volatile *)s_in = D_004CBF40;
    Union349C *sub = (Union349C *)(s_in + 0x1c);
    sub->vtable = D_004CBF68;
    void *data = sub->base.data;
    sub->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, sub->base.size * 4);
    }
    func_0023C8D0((void *)s_in);
}
