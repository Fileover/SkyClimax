extern const s16 D_003D28A4[];

s32 func_002A7E94(s32 year, u32 mon) {
    s32 d;
    if (year > 0) {
        d = (year - 1) / 4;
    } else if (year <= -4) {
        d = 1 + (4 - year) / 4;
    } else {
        d = 0;
    }
    const s16 *tbl = ((year & 3) != 0 || year == 0) ? (const s16 *)((u32)D_003D28A4 + 0x18) : D_003D28A4;
    return d + tbl[mon];
}
