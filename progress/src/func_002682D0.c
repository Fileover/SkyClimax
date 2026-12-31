typedef void (*Cb)(u32);
extern volatile u32 B_016DADA8[];
extern void func_0029186C(void);
extern void func_0029181C(void);
extern void func_0027E6F8(void);
void func_00268238(void) {
    func_0029186C();
    if (B_016DADA8[0]) {
        ((Cb)(unsigned long)B_016DADA8[0])(B_016DADA8[1]);
    }
    func_0027E6F8();
    if (B_016DADA8[2]) {
        ((Cb)(unsigned long)B_016DADA8[2])(B_016DADA8[3]);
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
    } else if (obj->state == 0) {
        func_0027E68C(obj->data);
    }
    func_0029181C();
}
