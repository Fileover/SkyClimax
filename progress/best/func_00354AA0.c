extern void *D_004CD538;
extern void *D_004CD4F0;
extern void *vtable_std_locale_facet;
extern void *D_004CD390;
void func_000F4444(u32);
void func_000F3ED0(u32);
void _Unwind_Resume(u32);
void func_002B7484(u32);
typedef struct { u32 vtable; u32 pad4; u32 p8; u32 pC; u32 p10; u32 p14; u32 p18; } Obj;
void func_003546BC(u32 arg) { for (;;) { func_000F3ED0(arg); } }
void func_003549E8(Obj *this) {
    this->vtable=(u32)&D_004CD538;
    this->vtable=(u32)&D_004CD4F0;
    switch (this->p8) { case 0: break; default: func_000F4444(this->p8); break; }
    switch (this->p10) { case 0: break; default: func_000F4444(this->p10); break; }
    switch (this->p14) { case 0: break; default: func_000F4444(this->p14); break; }
    switch (this->p18) { case 0: break; default: func_000F4444(this->p18); break; }
    this->vtable=(u32)&vtable_std_locale_facet;
    func_000F3ED0((u32)this);
}
void func_0035438C(Obj *this) {
    this->vtable=(u32)&D_004CD390;
    switch (this->p8) { case 0: break; default: func_000F4444(this->p8); break; }
    switch (this->p10) { case 0: break; default: func_000F4444(this->p10); break; }
    switch (this->p14) { case 0: break; default: func_000F4444(this->p14); break; }
    this->vtable=(u32)&vtable_std_locale_facet;
    func_000F3ED0((u32)this);
}
void func_00354AA0(Obj *this) {
    u32 id=(u32)this;
    this->vtable=(u32)&D_004CD4F0;
    switch (this->p8) { case 0: break; default: func_000F4444(this->p8); break; }
    switch (this->p10) { case 0: break; default: func_000F4444(this->p10); break; }
    switch (this->p14) { case 0: break; default: func_000F4444(this->p14); break; }
    switch (this->p18) { case 0: break; default: func_000F4444(this->p18); break; }
    this->vtable=(u32)&vtable_std_locale_facet;
    func_000F3ED0(id);
}
