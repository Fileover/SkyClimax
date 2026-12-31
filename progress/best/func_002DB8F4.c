extern void *func_002AC0A0(void *, s32, u64);

typedef struct {
    u64 f00;
    u64 f08[5];
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3c;
    u8 f40[0x50];
    u32 f90;
    u32 f94;
    u32 f98;
    u32 f9c;
    u64 fa0;
    u64 fa8;
    u64 fb0;
    u32 fb8;
    u32 fbc;
    u64 fc0;
    u32 fc8;
    u32 fcc;
    u32 fd0;
} Obj2DB8F4;

void func_002DB8F4(Obj2DB8F4 *self) {
    __builtin_memset(self->f08, 0, sizeof(self->f08));
    __sync_lock_release(&self->f30);
    self->f3c = 0;
    func_002AC0A0(self->f40, 0, 0x50);
    __sync_lock_release(&self->f90);
    self->f98 = 0;
    self->fa0 = 0;
    self->fa8 = 0;
    self->fb0 = 0;
    self->fb8 = 0;
    self->fc0 = 0;
    self->fc8 = 0;
    self->fcc = 0;
    self->fd0 = 0;
}
