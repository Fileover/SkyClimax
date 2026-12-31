extern u8 D_004C9A00[];
extern u8 D_004C9A38[];
extern u8 D_004C9A60[];
extern void func_00018F9C(u64);
extern void func_0015065C(u64);

typedef struct {
    u32 vt0;          /* 0x00 */
    u8  _pad0[0x54];  /* 0x04 */
    u32 vt58;         /* 0x58 */
    u8  _pad58[0x80]; /* 0x5c */
    u32 vtdc;         /* 0xdc */
    u8  _paddc[0x58]; /* 0xe0 */
    u32 f138;         /* 0x138 */
} Obj;

void func_003109DC(Obj *o) {
    u8 *b = (u8 *)o;
    o->vt0  = (u32)&D_004C9A00;
    o->vtdc = (u32)&D_004C9A60;
    func_00018F9C((u64)(u32)(b + 0x138));
    func_0015065C((u64)(u32)&o->vtdc);
    o->vt58 = (u32)&D_004C9A38;
    func_00018F9C((u64)(u32)(b + 0xc4));
    func_00018F9C((u64)(u32)(b + 0xc0));
    func_0015065C((u64)(u32)&o->vt58);
    func_0015065C((u64)(u32)o);
}
