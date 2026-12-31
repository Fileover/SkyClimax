typedef struct { u32 entry, toc; } Desc;
typedef void (*Cb)(void *);
extern volatile u32 B_016DADA8[];
extern void func_0029186C(void);
extern void func_0029181C(void);
extern void func_0027E6F8(void);
void func_00268238(void) {
    func_0029186C();
    u32 *p = (u32 *)(unsigned long)B_016DADA8[0];
    if (p) {
        Desc *d = (Desc *)(unsigned long)p[0];
        ((Cb)(unsigned long)d->entry)((void *)(unsigned long)B_016DADA8[1]);
    }
    func_0027E6F8();
    p = (u32 *)(unsigned long)B_016DADA8[2];
    if (p) {
        Desc *d = (Desc *)(unsigned long)p[0];
        ((Cb)(unsigned long)d->entry)((void *)(unsigned long)B_016DADA8[3]);
    }
    func_0029181C();
}

extern void func_0027E68C(u32);
extern void func_002926D4(const char *);
extern const char STR_004624E0[];
typedef struct { u8 pad0; u8 state; u8 pad2[0x92]; u32 data; } ObjD0;
void func_002682D0(ObjD0 *obj) {
    func_0029186C();
    if (obj == NULL) {
        func_002926D4(STR_004624E0);
        func_0029181C();
        return;
    }
    if (obj->state == 0) func_0027E68C(obj->data);
    func_0029181C();
}

extern int func_0027E524(u32);
extern const char STR_00462510[];
int func_00268354(ObjD0 *obj) {
    int ret = -1;
    func_0029186C();
    if (obj == NULL) func_002926D4(STR_00462510);
    else ret = func_0027E524(obj->data);
    func_0029181C();
    return ret;
}

extern void func_0027E01C(u32, s32);
extern const char STR_00462540[];
void func_002683C4(ObjD0 *obj, s32 arg) {
    func_0029186C();
    if (obj == NULL) func_002926D4(STR_00462540);
    else func_0027E01C(obj->data, arg);
    func_0029181C();
}
