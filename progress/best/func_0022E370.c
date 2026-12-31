extern u32 D_004CB928[];
extern void func_002F68B0(void *ptr, u32 size);
extern void _Unwind_Resume(void *) __attribute__((noreturn));

volatile int stub_22e220;
__attribute__((noinline)) void func_0022E214(void *s) {
    stub_22e220 = 1;
}

void func_0022E370(void *arg) {
    func_0022E214(arg);
    _Unwind_Resume(arg);
}

void func_0022E220(u32 *self) {
    *self = (u32)D_004CB928;
    func_0022E214(self);
    func_002F68B0(self, 0x44);
}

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
    for (obj = n ? (ListObj22E918 *)((u8 *)n - 4) : NULL;
         obj != NULL;
         obj = obj->node.next ? (ListObj22E918 *)((u8 *)obj->node.next - 4) : NULL) {
        ((void (*)(ListObj22E918 *, s32, u32 *))obj->vtable[16])(obj, arg1, out);
    }
}

void func_0022EAC0(ListContainer22E918 *self, s32 arg1, u32 *out) {
    u32 flag = (arg1 == 1);
    ListNode22E918 *n = self->head;
    ListObj22E918 *obj;
    *out = 0;
    for (obj = n ? (ListObj22E918 *)((u8 *)n - 4) : NULL;
         obj != NULL;
         obj = obj->node.next ? (ListObj22E918 *)((u8 *)obj->node.next - 4) : NULL) {
        ((void (*)(ListObj22E918 *, u32, u32 *))obj->vtable[15])(obj, flag, out);
    }
}
