#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_80086354(void) {
    int value;
    int flag;

    switch (D_800A1128[0x1C].unk_00) {
    case 0:
        D_801F2ACB = D_800A1128[0x3D].unk_00;
        break;
    case 1:
        value = D_800A1128[0x3D].unk_00;
        D_801F2AC8 = value;
        switch (value & 0xFF) {
        case 0:
            func_8001DFB4();
            flag = 0;
            break;
        case 1:
            func_8001DFC8();
            flag = 0;
            break;
        case 2:
            flag = 1;
            break;
        default:
            return;
        }
        func_80018BA0(flag);
        break;
    }
}
