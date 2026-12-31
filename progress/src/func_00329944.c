typedef s64 __attribute__((may_alias)) ma_s64;
typedef u8 * __attribute__((may_alias)) ma_u8p;

typedef struct StreamBuf329944 StreamBuf329944;
typedef s32 (*Vfn329944)(StreamBuf329944 *);

struct StreamBuf329944 {
    Vfn329944 *vtable;  /* 0x00 */
    u8 pad04[0x1c];     /* 0x04 */
    ma_u8p *p20;        /* 0x20 */
    u8 pad24[0x2c];     /* 0x24 */
    ma_s64 *p50;        /* 0x50 */
    ma_s64 *p54;        /* 0x54 */
};

s32 func_00329944(StreamBuf329944 *self) {
    if (self->vtable[7](self) == -1) {
        return -1;
    }
    (*self->p50)++;
    (*self->p54)++;
    {
        u8 *p = *self->p20;
        *self->p20 = p + 1;
        return *p;
    }
}
