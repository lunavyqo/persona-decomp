#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80086438(signed char arg0, u_char arg1) {
    short x;
    short y;

    if (arg1 != 0) {
        if (arg1 == 1) {
            switch (arg0) {
            case 0:
            case 2:
            case 5:
            case 7:
                x = D_8009AFC4;
                y = D_8009AFC6;
                break;
            case 1:
            case 3:
            case 4:
            case 6:
                x = D_8009AFDC;
                y = D_8009AFDE;
                break;
            }
        }
    } else {
        switch (arg0) {
        case 0:
        case 2:
        case 5:
        case 7:
            x = 0x250;
            y = 0x1F2;
            break;
        case 1:
        case 3:
        case 4:
        case 6:
            x = 0x250;
            y = 0x1F4;
            break;
        }
    }
    func_8006B51C(arg0 + 0x178, 1, func_8002C43C(x, y));
}
