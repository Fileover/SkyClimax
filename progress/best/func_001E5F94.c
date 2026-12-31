typedef struct {
    u32 f0;
    u32 index;
    u32 f8;
} QueryEntry;

extern u8 gGameStateBlock[];

extern u32 cellGcmSys_gcmGetReport(u32 type, u32 index);
extern u32 *cellGcmSys_gcmGetLabelAddress(u8 index);

void func_001E5F94(s32 id, u32 pname, u32 *params) {
    id--;
    if ((u32)id <= 0x1e && params != NULL) {
        QueryEntry *entry = (QueryEntry *)(gGameStateBlock + 0x178240 + id * 12);
        switch (pname) {
        case 0x8866:
            *params = cellGcmSys_gcmGetReport(1, entry->index);
            break;
        case 0x8867:
            if (*cellGcmSys_gcmGetLabelAddress((u8)(entry->index + 0x40)) == 0x444E4551) {
                *params = 1;
            } else {
                *params = 0;
            }
            break;
        }
    }
}
