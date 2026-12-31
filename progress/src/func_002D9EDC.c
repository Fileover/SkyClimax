typedef struct {
    u8 pad0[0x10];
    u8 lock[0x4c];
    void *f5c;
    u32 f60;
} Obj2D9E;

extern void func_0037F1BC(void *);
extern void func_002EAD0C(void *);
extern void func_002EAC54(void *);

void *func_002D9EDC(Obj2D9E *self, u32 *out) {
    void *ret;
    func_0037F1BC(self);
    func_002EAD0C(self->lock);
    if (out != NULL) {
        *out = self->f60;
    }
    ret = self->f5c;
    func_002EAC54(self->lock);
    return ret;
}
