extern void *volatile B_014C81B8;

u8 func_00199C64(void) {
    return ((u8 *)B_014C81B8)[0x2e7];
}

void func_00199CF8(u8 v) {
    ((u8 *)B_014C81B8)[0x278] = v;
}
