#include "types.h"
#include "casino.h"

void func_80088338(int arg0) {
    switch (((short *)&D_800B0EFA)[arg0]) {
    case 0:
        D_800B0F24[arg0] = 8;
        D_800B0F39[arg0] = 8;
        break;
    case 1:
        D_800B0F24[arg0] = 0xC;
        D_800B0F39[arg0] = 0x18;
        break;
    case 2:
        D_800B0F24[arg0] = 8;
        D_800B0F39[arg0] = 0x20;
        break;
    case 3:
        D_800B0F24[arg0] = 4;
        D_800B0F39[arg0] = 0x20;
        D_800B0ED0[arg0] = 2;
        break;
    }
}
