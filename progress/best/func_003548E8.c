typedef struct {
    u32 vtable;
    u32 pad;
    u32 field_8;
    u32 field_c;
} Obj;

extern u8 D_004CD580[];
extern u8 vtable_std_locale_facet[];
extern void func_000F4444(void *);
extern void func_000F3ED0(void *);

void func_003548E8(void *self) {
    Obj *o = (Obj *)self;
    o->vtable = (u32)&D_004CD580;
    switch (o->field_8) {
    case 0: break;
    default: func_000F4444((void *)o->field_8); break;
    }
    switch (o->field_c) {
    case 0: break;
    default: func_000F4444((void *)o->field_c); break;
    }
    *(u32 *)self = (u32)&vtable_std_locale_facet;
    func_000F3ED0((void *)(u32)self);
}

void func_00354974(void *self) {
    Obj *o = (Obj *)self;
    o->vtable = (u32)&D_004CD580;
    switch (o->field_8) {
    case 0: break;
    default: func_000F4444((void *)o->field_8); break;
    }
    switch (o->field_c) {
    case 0: break;
    default: func_000F4444((void *)o->field_c); break;
    }
    *(u32 *)self = (u32)&vtable_std_locale_facet;
}
