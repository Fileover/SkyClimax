/* identical to func_00234540 (matched), with its names changed by decompdecomp */
extern char STR_0045FD18[];
extern char STR_0045FD28[];
extern void *func_002F6AD8(u32, void *, const char *, u32);
extern void func_0020D028(u32, const char *, s32);

volatile int stub;
__attribute__((noinline)) void func_00248444(void *s) { stub = (int)s; }

void *func_002485E8(void *arg) {
    u32 obj = (u32)func_002F6AD8(0x18, arg, STR_0045FD18, 4);
    if (obj != 0) {
        func_00248444((void *)obj);
        return (void *)obj;
    }
    func_0020D028(0, STR_0045FD28, -3);
    return NULL;
}
