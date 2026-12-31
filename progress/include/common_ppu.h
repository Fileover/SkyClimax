/* context.h for SkyClimax: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;
typedef struct {
    f32 angle;
} FloatParam;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Parameters block built on the stack by func_0001F28C/func_0001EC14 and consumed by
 * func_0001E380 (0x54 bytes).  Layout derived from func_0001F28C + func_0001E380. */
typedef struct {
    u32 flags;          /* 0x00 */
    u32 index;          /* 0x04 */
    f32 v0, v1, v2;     /* 0x08 */
    f32 v3, v4, v5;     /* 0x14 */
    f32 v6, v7, v8;     /* 0x20 */
    u32 s0, s1, s2, s3, s4; /* 0x2c..0x3c, 1.0f bit patterns */
    u32 p40, p44;       /* 0x40 */
    u32 p48;            /* 0x48 */
    u32 p4c;            /* 0x4c */
    f32 f50;            /* 0x50 */
} EffectConfig;
