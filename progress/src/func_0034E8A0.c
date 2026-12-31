typedef struct {
    u32 f00;
    void *f04;
} Obj34E8A0;

extern u32 func_0034E380(Obj34E8A0 *, u32);

void func_0034E8A0(Obj34E8A0 *self, u32 total) {
    if (self->f04 != NULL) {
        u32 done = 0;
        s32 i;
        for (i = 0; i < 4; i++) {
            done += func_0034E380(self, total - done);
            if (done >= total) {
                break;
            }
        }
    }
}
