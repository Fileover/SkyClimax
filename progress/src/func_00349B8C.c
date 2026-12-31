extern u32 D_004CBF88[];
extern u32 D_004CBFB8[];
extern void func_002F68B0(void *, u32);
extern void func_0023C8D0(void *);
typedef struct { u32 items[16]; u32 count; } Sub349B;
typedef struct { vu32 vtable; u8 pad04[0x1c]; Sub349B sub; } Obj349B;
void func_00349B8C(u32 self_in)
{
    Sub349B *sub = (Sub349B *)(self_in + 0x20);
    Obj349B *self = (Obj349B *)self_in;
    u32 i;
    self->vtable = (u32)D_004CBF88;
    for (i = 0; i < sub->count; i++) {
        sub->items[i] = 0;
    }
    sub->count = 0;
    self->vtable = (u32)D_004CBFB8;
    func_0023C8D0(self);
    func_002F68B0(self, 0x1080);
}
