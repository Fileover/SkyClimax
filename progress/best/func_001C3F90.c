extern s32 D_004CAE08[];
void _Unwind_Resume(void) { }
void func_001C3F90(u32 *p) {
    p[0] = (u32)&D_004CAE08;
    _Unwind_Resume();
}
