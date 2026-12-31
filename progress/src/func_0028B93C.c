/* identical to func_0028A7FC (matched), with its names changed by decompdecomp */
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

typedef struct {
    u32 f00;
    vu32 isValid;
    void *data;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
} Handle28AV;

extern const char STR_00467F30[];
extern const char STR_00467F60[];
extern const char STR_00467EB0[];
extern const char STR_00467EC0[];
extern const char STR_00468118[];
extern const char STR_00468128[];
extern const char STR_00467F00[];
extern const char STR_00467F10[];

extern void func_00297F8C(void);
extern void func_00297F3C(void);
extern void func_0027B13C(char *, int, const char *);
extern char func_0027B0E0(char *, int, const char *);
extern void func_002980B8(char *);

__attribute__((noinline)) void func_0028AA28(const char *a, const char *b) {
    char buf[64];
    func_0027B13C(buf, 0x40, a);
    func_0027B0E0(buf, 0x40, b);
    func_002980B8(buf);
}

void *func_0028B93C(Handle28A *handle) {
    void *ret;
    func_00297F8C();
    if (handle == NULL) {
        func_0028AA28(STR_00468118, STR_00467F30);
        ret = NULL;
    } else if (handle->isValid == 0) {
        func_0028AA28(STR_00468128, STR_00467F60);
        ret = NULL;
    } else {
        ret = handle->data;
    }
    func_00297F3C();
    return ret;
}

void func_0028A750(Handle28A *handle, u32 a1, u32 a2) {
    func_00297F8C();
    if (handle == NULL) {
        func_0028AA28(STR_00467EB0, STR_00467F30);
    } else if (handle->isValid == 0) {
        func_0028AA28(STR_00467EC0, STR_00467F60);
    } else {
        handle->f1c = a1;
        handle->f20 = a2;
    }
    func_00297F3C();
}

void func_0028A8A8(Handle28AV *handle) {
    func_00297F8C();
    if (handle == NULL) {
        func_0028AA28(STR_00467F00, STR_00467F30);
    } else if (handle->isValid == 0) {
        func_0028AA28(STR_00467F10, STR_00467F60);
    } else {
        __builtin_memset((Handle28A *)(u32)handle, 0, sizeof(Handle28A));
        handle->isValid = 0;
    }
    func_00297F3C();
}
