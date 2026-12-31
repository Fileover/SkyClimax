extern void *D_004CBEA0[];
extern void *D_004CBF10[];
extern void *D_004CBF20[];

extern void func_002F68B0(void *, u32);
extern void func_000F3ED0(void *);

typedef union {
    struct {
        void *vtable;
        void * volatile data;
        u32 size;
    } base;
    struct {
        void *vtable;
    } mid;
    void * volatile vtable;
} Union349C;

void func_00349C30(u64 s_in) {
    ((Union349C *)s_in)->vtable = D_004CBF20;
    ((Union349C *)s_in)->mid.vtable = D_004CBF10;
    Union349C *u = (Union349C *)(u32)s_in;
    void *data = u->base.data;
    u->base.vtable = D_004CBEA0;
    if (data != NULL) {
        func_002F68B0(data, u->base.size * 4);
    }
    func_000F3ED0(u);
}
