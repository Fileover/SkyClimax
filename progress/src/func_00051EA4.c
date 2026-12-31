/* identical to func_0004FE84 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 b0 : 1;
    u32 b1_4 : 4;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 rest : 24;
} Flags4F;

typedef struct __attribute__((may_alias)) {
    u8 pad0[0x64];
    void *f64;
    Flags4F f68;
    u8 pad6c[0x200];
    u32 f26c;
    void *f270;
    void *f274;
    u8 pad278[0x18];
    void *f290;
} Elem4F;

extern void func_0008F564(void *p);
extern void func_001A481C(void *p);
extern void *func_001B8980(s32);
extern s32 func_001B84D8(void *);

void func_00051EA4(Elem4F *obj) {
    if (obj->f270 != NULL) {
        func_0008F564(&obj->f270);
    }
    if (obj->f274 != NULL) {
        func_0008F564(&obj->f274);
    }
    if (obj->f290 != NULL) {
        func_001A481C(&obj->f290);
    }
}

void func_0004FA58(Elem4F *arr) {
    s32 i;
    for (i = 0; i < 0x200; i++) {
        if (arr[i].f64 != NULL) {
            func_001A481C(&arr[i].f64);
        }
        if (arr[i].f290 != NULL) {
            func_001A481C(&arr[i].f290);
        }
    }
}

void func_0004F9CC(Elem4F *obj) {
    if (func_001B84D8(func_001B8980(0x16)) != 0) {
        if (obj->f68.b6) {
            obj->f26c = 0;
            obj->f68.b0 = 0;
            obj->f68.b5 = 0;
            obj->f68.b6 = 0;
            obj->f68.b7 = 0;
            if (obj->f64 != NULL) {
                func_001A481C(&obj->f64);
            }
        }
    }
}
