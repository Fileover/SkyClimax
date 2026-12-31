typedef struct {
    u8 pad[0x18];
    void (*fn)(void *);
} VT18_t;

typedef struct {
    VT18_t *vtable;
    u8 pad4[8];
    s32 f0c;
    s32 f10;
} ObjFD68;

void func_0014FD68(ObjFD68 *self) {
    if ((u32)(self->f10 - 1) > 1)
        return;
    if (self->f0c == 1 || self->f0c == 3)
        return;
    self->vtable->fn(self);
}

typedef struct {
    u8 pad[0x14];
    void (*fn)(void *);
} VT14_t;

typedef struct {
    VT14_t *vtable;
    u8 pad4[8];
    s32 f0c;
    s32 f10;
} ObjFCF4;

void func_0014FCF4(ObjFCF4 *self) {
    if ((u32)(self->f10 - 1) > 1)
        return;
    if (self->f0c == 1 || self->f0c == 3)
        return;
    self->vtable->fn(self);
}
