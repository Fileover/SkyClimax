extern char D_00469CF0[];
extern void *vtable_std_locale_facet[];
extern void *D_004CD468[];

extern void *func_000F4140(u32);
extern void func_000F3ED0(void *);
extern void func_002B89F4(void *, const char *);
extern void func_002B7484(void *);
extern u32 func_002A6588(void);
extern u32 func_002A81B0(void);

typedef struct {
    u8 data[0x98];
} Locinfo;

typedef union {
    struct {
        void * volatile vtable;
        u32 refs;
        u32 f08;
        u32 f0c;
    } base;
    void * volatile vtable;
} Facet3572;

u32 func_003572B0(Facet3572 **pp) {
    if (pp != NULL && *pp == NULL) {
        Facet3572 *p = (Facet3572 *)func_000F4140(0x10);
        if (p != NULL) {
            Locinfo loc;
            p->base.vtable = vtable_std_locale_facet;
            p->base.refs = 0;
            p->vtable = D_004CD468;
            func_002B89F4(&loc, D_00469CF0);
            u32 a = func_002A6588();
            u32 b = func_002A81B0();
            p->base.f0c = b;
            p->base.f08 = a;
            func_002B7484(&loc);
        }
        *pp = p;
    }
    return 3;
}
