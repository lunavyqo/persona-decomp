#include "types.h"
#include "casino.h"

void func_80088274(int arg0) {
    short kind;

    kind = ((short *)&D_800B0EFA)[arg0];
    switch (kind) {
    case 0:
        D_800B0F24[arg0] = 4;
        D_800B0F39[arg0] = 4;
        break;
    case 1:
        D_800B0F24[arg0] = 6;
        D_800B0F39[arg0] = 12;
        break;
    case 2:
        D_800B0F24[arg0] = 4;
        D_800B0F39[arg0] = 16;
        D_800B0ED0[arg0] = 2;
        break;
    }
}
