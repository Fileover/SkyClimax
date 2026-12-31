typedef struct Child22D8 Child22D8;
struct Child22D8 { u32 **vtable; };
typedef struct Container22D8 { u8 pad[0x38]; Child22D8 *child; } Container22D8;
void func_0022D888(Container22D8 *self, u32 arg, u32 *out) {
    *out = 0;
    Child22D8 *obj = self->child;
    ((void (*)(Child22D8 *, u32, u32 *))obj->vtable[5])(obj, arg, out);
    if (*out == 0) {
        obj = self->child;
        ((void (*)(Child22D8 *, u32 *))obj->vtable[12])(obj, out);
    }
}
void func_0022D7EC(Container22D8 *self, u32 arg, u32 *out) {
    *out = 0;
    Child22D8 *obj = self->child;
    ((void (*)(Child22D8 *, u32, u32 *))obj->vtable[2])(obj, arg, out);
    if (*out == 0) {
        obj = self->child;
        ((void (*)(Child22D8 *, u32 *))obj->vtable[12])(obj, out);
    }
}
extern u32 *B_016DABF8;
typedef struct ListObject73 { u32 **vtable; u8 pad[0x10]; u32 next; } ListObject73;
void func_0022D73C(u32 *out) {
    u32 *head = B_016DABF8;
    u32 obj;
    *out = 0;
    for (obj = head ? (u32)head - 0x10 : 0; obj != 0;
         obj = ((ListObject73 *)obj)->next ? ((ListObject73 *)obj)->next - 0x10 : 0) {
        ListObject73 *p = (ListObject73 *)obj;
        ((void (*)(ListObject73 *, u32 *))p->vtable[13])(p, out);
    }
}
