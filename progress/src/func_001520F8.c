s32 func_001520F8(s32 min, s32 val, s32 max) {
    while (val < min) {
        val = val - min + max + 1;
    }
    while (val > max) {
        val -= max - min + 1;
    }
    return val;
}
