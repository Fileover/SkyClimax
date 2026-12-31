/* ---- func_002A6588 ---- */
static __thread u8 tls_pad[0x64];
void *func_002A6588(void) {
    return tls_pad;
}

/* ---- func_002A7C30 ---- */
typedef struct {
    s32 count;
    s32 pad;
    u8 elems[320];
} Container_336;

extern Container_336 B_016E9170;
extern void func_002AC2D0(void *);

void func_002A7C30(s32 index) {
    Container_336 *p = &B_016E9170;
    u8 *e = p->elems + index * 40;
    if (index < p->count) {
        func_002AC2D0(e);
    }
}
