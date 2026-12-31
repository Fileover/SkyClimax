typedef struct ListObj22E918 ListObj22E918;
typedef struct ListNode22E918 ListNode22E918;

struct ListNode22E918 {
    u32 pad0;
    ListNode22E918 *next;
};

struct ListObj22E918 {
    void (**vtable)(ListObj22E918 *, ...);
    ListNode22E918 node;
};

typedef struct ListContainer22E918 {
    u8 pad[0x1c];
    ListNode22E918 *head;
} ListContainer22E918;

void func_0022E918(ListContainer22E918 *self, s32 arg1, u32 *out) {
    ListNode22E918 *n = self->head;
    ListObj22E918 *obj;
    *out = 0;
    for (obj = n ? (ListObj22E918 *)((u32)n - 4) : NULL;
         obj != NULL;
         obj = obj->node.next ? (ListObj22E918 *)((u32)obj->node.next - 4) : NULL) {
        ((void (*)(ListObj22E918 *, s32, u32 *))obj->vtable[16])(obj, arg1, out);
    }
}

void func_0022EAC0(ListContainer22E918 *self, s32 arg1, u32 *out) {
    u32 flag = (arg1 == 1);
    ListNode22E918 *n = self->head;
    u32 obj;
    *out = 0;
    for (obj = n ? (u32)n - 4 : 0;
         obj != 0;
         obj = ((ListObj22E918 *)obj)->node.next ? (u32)((ListObj22E918 *)obj)->node.next - 4 : 0) {
        ListObj22E918 *p = (ListObj22E918 *)obj;
        ((void (*)(ListObj22E918 *, u32, u32 *))p->vtable[15])(p, flag, out);
    }
}
