extern int func_0020D1E0(u32, const char *);
extern const char STR_0045ED48[];
extern const char STR_0045ED70[];
u32 func_0023F8F8(u32 *base, u32 source_line_no, u32 dest_index) {
    if (source_line_no > 7) {
        func_0020D1E0(0, STR_0045ED48);
        return 0xffffffffu;
    }
    if (dest_index > 1) {
        func_0020D1E0(0, STR_0045ED70);
        return 0xffffffffu;
    }
    return base[source_line_no * 2 + dest_index];
}
extern u8 D_004CC330[];
extern void func_0023C8D0(void *);
extern void func_002F68B0(void *, u32);
typedef struct Elem Elem;
typedef struct ElemVtbl { void (*dtor)(Elem *); } ElemVtbl;
struct Elem { ElemVtbl *vt; u8 pad[0x90]; };
void func_0023FBC0(void *p) {
    Elem *beg = (Elem *)((u8 *)p + 0x24);
    Elem *end = (Elem *)((u8 *)p + 0x4c4);
    *(u32 *)p = (u32)D_004CC330;
    while (end != beg) {
        end = (Elem *)((u8 *)end - 0x94);
        end->vt->dtor(end);
    }
    func_0023C8D0(p);
    func_002F68B0(p, 0x538);
}
void func_0023FC64(void *a, void *b) {
    func_0023C8D0(b);
    _Unwind_Resume(a);
}
extern void _Unwind_Resume(void *);
void func_0023FC80(void *p) {
    Elem *beg = (Elem *)((u8 *)p + 0x24);
    Elem *end = (Elem *)((u8 *)p + 0x4c4);
    *(u32 *)p = (u32)D_004CC330;
    while (end != beg) {
        end = (Elem *)((u8 *)end - 0x94);
        end->vt->dtor(end);
    }
    func_0023C8D0(p);
}
