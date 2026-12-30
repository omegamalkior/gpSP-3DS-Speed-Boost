/* Freestanding register definitions used by the embedded open BIOS. */
#ifndef TONC_SHIM_H
#define TONC_SHIM_H
#include <stdint.h>
#include <stdbool.h>
typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef int8_t   s8;
typedef int16_t  s16;
typedef int32_t  s32;
typedef volatile u8  vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s8  vs8;
typedef volatile s16 vs16;
typedef volatile s32 vs32;
#define IWRAM_CODE
#define EWRAM_CODE
#define ALIGN4 __attribute__((aligned(4)))
#define REG_DISPCNT (*(vu16*)0x04000000)
#define REG_VCOUNT  (*(vu16*)0x04000006)
#define REG_BG0CNT  (*(vu16*)0x04000008)
#define REG_IME     (*(vu16*)0x04000208)
#define DCNT_MODE0  0x0000
#define DCNT_BG0    0x0100
#define BG_CBB(n)   ((n) << 2)
#define BG_SBB(n)   ((n) << 8)
#define BG_4BPP     0x0000
#define BG_REG_32x32 0x0000
#define pal_bg_mem  ((u16*)0x05000000)
typedef struct { u32 data[8]; } TILE;
typedef TILE CHARBLOCK[512];
#define tile_mem    ((CHARBLOCK*)0x06000000)
typedef u16 SCREENBLOCK[1024];
#define se_mem      ((SCREENBLOCK*)0x06000000)
static inline void vid_vsync(void) {
    while (REG_VCOUNT >= 160);
    while (REG_VCOUNT < 160);
}
#endif
