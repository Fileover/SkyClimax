extern void *D_004CD580;
extern void *vtable_std_locale_facet;
void func_000F4444(u32);

typedef struct {
    u32 vtable;
    u32 pad4;
    u32 field_8;
    u32 field_c;
} Obj354974;

typedef void * __attribute__((may_alias)) ptr_ma;

void func_00354974(Obj354974 *self) {
    u64 base = (u64)self;
    self->vtable = (u32)&D_004CD580;
    switch (self->field_8) {
    case 0: break;
    default:
        func_000F4444(self->field_8);
        break;
    }
    switch (self->field_c) {
    case 0: break;
    default:
        func_000F4444(self->field_c);
        break;
    }
    *(ptr_ma *)base = &vtable_std_locale_facet;
}
