typedef void (*Cb)(u32);
extern volatile u32 B_016DADA8[];
extern void func_0029186C(void);
extern void func_0029181C(void);
extern void func_0027E6F8(void);
void func_00268238(void) {
    func_0029186C();
    u32 callback = B_016DADA8[0];
    if (callback == 0) goto second;
    ((Cb)(unsigned long)callback)(B_016DADA8[1]);
second:
    func_0027E6F8();
    callback = B_016DADA8[2];
    if (callback == 0) goto done;
    ((Cb)(unsigned long)callback)(B_016DADA8[3]);
done:
    func_0029181C();
}
