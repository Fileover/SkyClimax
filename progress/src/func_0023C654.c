extern u8 D_004CC038[];
extern void func_00239DDC(void *);
extern void func_0023BD84(void *);
extern void func_002F68B0(void *, u32);

typedef struct __attribute__((may_alias)) {
    void *vtable;
    void *base2_vtable;
} Obj23BDB4;

void func_0023BDB4(Obj23BDB4 *self) {
    self->vtable = D_004CC038;
    self->base2_vtable = D_004CC038 + 0x64;
    func_00239DDC(&self->base2_vtable);
    func_0023BD84(self);
    func_002F68B0(self, 0x5C);
}

typedef struct LNode {
    u32 pad0;
    u32 pad4;
    u32 f8;
    u32 padC;
    u32 next;
} LNode;

void func_0023C654(u32 head, void *q) {
    u32 p = head;
    while (((LNode *)p)->next)
        p = ((LNode *)p)->next;
    if (((LNode *)p)->f8)
        ((u32 *)q)[1] = ((LNode *)p)->f8;
    ((LNode *)p)->f8 = (u32)q;
}
