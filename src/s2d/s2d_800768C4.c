#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_800768C4(void) {
    S2dUnk10 *slots;
    int mode;
    int value;

    slots = D_800BA1F4;
    mode = slots[0x1C].unk_00;
    switch (mode) {
    case 0:
        D_801F2ACB = slots[0x3D].unk_00;
        break;
    case 1:
        value = slots[0x3D].unk_00;
        D_801F2AC8 = value;
        switch (value & 0xFF) {
        case 0:
            func_8001DFB4();
            func_80018BA0(0);
            break;
        case 1:
            func_8001DFC8();
            func_80018BA0(0);
            break;
        case 2:
            func_80018BA0(1);
            break;
        }
        break;
    }
}
