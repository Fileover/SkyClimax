extern u32 D_004CD538[];
extern u32 D_004CD4F0[];
extern u32 vtable_std_locale_facet[];
extern u32 D_004CD0C8[];
extern u32 D_004CD0E0[];
extern void func_000F4444(void *) __attribute__((nothrow));
extern void func_000F3ED0(void *);
extern void func_002B3FB4(void *);
extern void func_0030854C(void *);

typedef struct { u32 vptr; } Facet550;
typedef struct { u32 vptr; u32 f04; u32 f08; u32 f0c; u32 f10; u32 f14; u32 f18; } MPunct550;
typedef struct { u32 vptr; u32 f04; u32 f08; u32 f0c; u32 f10; u32 f14; u32 f18; } Byname550;
static inline void facet_dtor550(Facet550 **p) { (*p)->vptr=(u32)vtable_std_locale_facet; }
static inline void mpunct_dtor550(MPunct550 **p) {
 MPunct550 *self=*p;
 Facet550 *f __attribute__((cleanup(facet_dtor550)))=(Facet550 *)self;
 self->vptr=(u32)D_004CD4F0;
 if (self->f08) func_000F4444((void *)(u64)self->f08);
 if (self->f10) func_000F4444((void *)(u64)self->f10);
 if (self->f14) func_000F4444((void *)(u64)self->f14);
 if (self->f18) func_000F4444((void *)(u64)self->f18);
}
void func_00355068(Byname550 *self) {
 MPunct550 *m __attribute__((cleanup(mpunct_dtor550)))=(MPunct550 *)self;
 self->vptr=(u32)D_004CD538;
}

typedef struct { u32 vptr; u32 f04; u32 ptr; u32 f0c; u32 f10; u32 f14; u32 size; u32 capacity; } StringObj;
void func_0034F838(StringObj *self) {
 u32 *s=(u32 *)((u8 *)self+4);
 self->vptr=(u32)D_004CD0C8;
 self->vptr=(u32)D_004CD0E0;
 if (s[6] > 15) {
   func_000F3ED0((void *)(u64)s[0]);
   s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
   func_002B3FB4(self);
 } else {
   s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
   func_002B3FB4(self);
 }
}
void func_0034F78C(StringObj *self) {
 u32 *s=(u32 *)((u8 *)self+4);
 self->vptr=(u32)D_004CD0E0;
 if (s[6] > 15) func_000F3ED0((void *)(u64)s[0]);
 s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
 func_002B3FB4(self);
}
void func_0034F708(StringObj *self) {
 u32 *s=(u32 *)((u8 *)self+4);
 self->vptr=(u32)D_004CD0E0;
 while (s[6]>15) {
   func_000F3ED0((void *)(u64)s[0]);
   s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
   func_002B3FB4(self);
 }
 s[6]=15; *(u8 *)((u8 *)s+0)=0; s[5]=0;
 func_002B3FB4(self);
 func_000F3ED0(self);
}
