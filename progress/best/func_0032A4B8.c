extern u32 D_004CAF20;
extern u32 vtable_std_locale_facet;
extern void func_000EA380(u32);
extern void func_000F3ED0(u32);
extern void func_000F4444(u32);
extern void func_00154560(u32);

typedef struct { u32 vptr; u32 p4; u32 p8; u32 pC; u32 p10; s32 p14; } Obj32;
void func_0032A558(Obj32 *this) {
    this->vptr = (u32)(u64)&D_004CAF20;
    if (this->p14 > 0) {
        func_000EA380(this->p8);
    } else if (this->p14 < 0 && this->p8 != 0) {
        func_000F4444(this->p8);
    }
    this->vptr = (u32)(u64)&vtable_std_locale_facet;
}
void func_0032A4B8(Obj32 *this) {
    this->vptr = (u32)(u64)&D_004CAF20;
    if (this->p14 > 0) {
        func_000EA380(this->p8);
    } else if (this->p14 < 0 && this->p8 != 0) {
        func_000F4444(this->p8);
    }
    this->vptr = (u32)(u64)&vtable_std_locale_facet;
    func_000F3ED0((u32)(u64)this);
}

typedef struct { u32 p0; u32 p4; u32 p8; u32 pC; u32 p10; u32 p14; u32 p18; } ObjAC;
void func_0032AC98(ObjAC *this) {
    if (this->p18 <= 15) {
        this->p4 = this->p4;
    } else {
        func_00154560(this->p4);
    }
    *((u8 *)this + 4) = 0;
    this->p18 = 15;
    this->p14 = 0;
}

u8 *func_00329BD8(u8 *p, u32 start, u32 end) {
    u32 count = end - start;
    if (start == end) return (u8 *)(u64)end;
    do {
        u32 index = start++;
        u32 table = *(volatile u32 *)(p + 12);
        u16 value = *(u16 *)(u64)(table + ((u32)p[index] << 1));
        p[index] = (u8)value;
    } while (--count != 0);
    return (u8 *)(u64)end;
}
