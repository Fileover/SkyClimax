extern void *func_002519F0(void *);
extern void *ext_helper(void *, u32);

__attribute__((noinline))
void *func_00229DC0(void *self, u32 idx) {
    return ext_helper(self, idx);
}

void *func_0022A25C(void *self, u32 idx, s32 *err) {
    void *p = func_00229DC0(self, idx);
    if (p == NULL) {
        *err = -1;
        return NULL;
    }
    return func_002519F0(p);
}
