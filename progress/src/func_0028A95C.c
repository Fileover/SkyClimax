typedef struct {
    u32 f00;
    u32 isValid;
    void *data;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
} Handle28A;

extern const char STR_00467D80[];
extern const char STR_00467DB0[];
extern const char STR_00467EB0[];
extern const char STR_00467EC0[];
extern const char STR_00467ED0[];
extern const char STR_00467EE0[];
extern const char STR_00467F00[];
extern const char STR_00467F10[];

extern void func_00297F8C(void);
extern void func_00297F3C(void);
extern void func_00297FDC(void);
extern void func_002AC0A0(void *, s32, u32);

volatile int stub_289DDC;
__attribute__((noinline)) void func_00289DDC(const char *a, const char *b) {
    stub_289DDC = (int)(u32)a + (int)(u32)b;
}

void *func_0028A7FC(Handle28A *handle) {
    func_00297F8C();
    if (handle == NULL) {
        func_00289DDC(STR_00467ED0, STR_00467D80);
        func_00297F3C();
        return NULL;
    }
    if (handle->isValid == 0) {
        func_00289DDC(STR_00467EE0, STR_00467DB0);
        func_00297F3C();
        return NULL;
    }
    {
        void *ret = handle->data;
        func_00297F3C();
        return ret;
    }
}

void func_0028A750(Handle28A *handle, u32 a1, u32 a2) {
    func_00297F8C();
    if (handle == NULL) {
        func_00289DDC(STR_00467EB0, STR_00467D80);
        func_00297F3C();
        return;
    }
    if (handle->isValid == 0) {
        func_00289DDC(STR_00467EC0, STR_00467DB0);
        func_00297F3C();
        return;
    }
    handle->f1c = a1;
    handle->f20 = a2;
    func_00297F3C();
}

void func_0028A8A8(Handle28A *handle) {
    func_00297F8C();
    if (handle == NULL) {
        func_00289DDC(STR_00467F00, STR_00467D80);
        func_00297F3C();
        return;
    }
    if (handle->isValid == 0) {
        func_00289DDC(STR_00467F10, STR_00467DB0);
        func_00297F3C();
        return;
    }
    __builtin_memset(handle, 0, sizeof(Handle28A));
    handle->isValid = 0;
    func_00297F3C();
}

extern s32 B_016E87DC;
extern u8 B_0170E3C4[];

void func_0028A95C(void) {
    func_00297F8C();
    B_016E87DC--;
    if (B_016E87DC == 0) {
        func_002AC0A0(B_0170E3C4, 0, 0x480);
    }
    func_00297F3C();
    func_00297FDC();
}
