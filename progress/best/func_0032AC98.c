extern u32 D_004CAF20;
extern u32 vtable_std_locale_facet;
extern void func_000EA380(u32);
extern void func_000F3ED0(u32);
extern void func_000F4444(u32);
extern void func_00154560(u32);
typedef struct { u32 vptr; u32 p4; u32 p8; u32 pC; u32 p10; s32 p14; } Obj32;
void func_0032A4B8(Obj32 *this) {
    this->vptr = (u32)(u64)&D_004CAF20;
    if (this->p14 > 0) func_000EA380(this->p8);
    else if (this->p14 < 0 && this->p8 != 0) func_000F4444(this->p8);
    this->vptr = (u32)(u64)&vtable_std_locale_facet;
    func_000F3ED0((u32)(u64)this);
}
typedef struct { u32 p0; u32 p4; u32 p8; u32 pC; u32 p10; u32 p14; u32 p18; } ObjAC;
void func_0032AC98(ObjAC *this) {
    if (this->p18 > 15) {
        func_00154560(this->p4);
        this->p18 = 15;
        this->p14 = 0;
        *((u8 *)this + 4) = 0;
    } else {
        this->p18 = 15;
        this->p14 = 0;
        *((u8 *)this + 4) = 0;
    }
}
u8 *func_00329BD8(u32 *obj, u32 start, u32 end) {
    u32 count = end - start;
    if (start != end) {
        u32 i;
        for (i = 0; i < count; i++) {
            u32 idx = start + i;
            u8 *q = (u8 *)(u64)idx;
            u32 table = *(volatile u32 *)((u64)obj + 12);
            u8 c = *q;
            *q = *(u8 *)(u64)(table + ((u32)c << 1));
        }
    }
    return (u8 *)(u64)end;
}
