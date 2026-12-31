extern u32 D_004CD538[];
extern u32 D_004CD4F0[];
extern u32 vtable_std_locale_facet[];
extern u32 D_004CD0C8[];
extern u32 D_004CD0E0[];
extern void func_000F4444(void *) __attribute__((nothrow));
extern void func_000F3ED0(void *);
extern void func_002B3FB4(void *);
extern void func_0030854C(void *);

typedef struct { u32 vptr; u32 f04; u32 ptr; u32 f0c; u32 f10; u32 f14; u32 size; u32 capacity; } StringObj;
void func_0034F708(StringObj *self) {
 u32 *s=(u32 *)((u8 *)self+4);
 self->vptr=(u32)D_004CD0E0;
 if (s[6]>15) func_000F3ED0((void *)(u64)s[0]);
 s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
 func_002B3FB4(self);
 func_000F3ED0(self);
}
void func_0034F78C(StringObj *self) {
 u32 *s=(u32 *)((u8 *)self+4);
 self->vptr=(u32)D_004CD0E0;
 if (s[6]>15) func_000F3ED0((void *)(u64)s[0]);
 s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
 func_002B3FB4(self);
}
void func_0034F838(StringObj *self) {
 u32 *s=(u32 *)((u8 *)self+4);
 self->vptr=(u32)D_004CD0C8;
 self->vptr=(u32)D_004CD0E0;
 if (s[6]>15) func_000F3ED0((void *)(u64)s[0]);
 s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
 func_002B3FB4(self);
}
typedef struct { u32 vptr; } Facet;
typedef struct { u32 vptr; u32 f04; void *f08; u32 f0c; void *f10; void *f14; void *f18; } Mpunct;
typedef struct { u32 vptr; u32 f04; void *f08; u32 f0c; void *f10; void *f14; void *f18; } MpunctByname;
static inline void dtor_facet(Facet **p) { (*p)->vptr=(u32)vtable_std_locale_facet; }
static inline void dtor_mpunct(Mpunct **p) {
 Mpunct *self=*p;
 Facet *f __attribute__((cleanup(dtor_facet)))=(Facet *)self;
 self->vptr=(u32)D_004CD4F0;
 if (self->f08) func_000F4444(self->f08);
 if (self->f10) func_000F4444(self->f10);
 if (self->f14) func_000F4444(self->f14);
 if (self->f18) func_000F4444(self->f18);
}
void func_00355068(MpunctByname *self) {
 Mpunct *m __attribute__((cleanup(dtor_mpunct)))=(Mpunct *)self;
 self->vptr=(u32)D_004CD538;
}
