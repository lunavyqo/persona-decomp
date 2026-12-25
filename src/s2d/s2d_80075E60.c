#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80075E60(short arg0) {
    switch (arg0) {
    case 0:
        func_80068A20(D_8009E7A8, D_8010F580 + 206, 0x1AE, 11);
        func_80068A20(D_8009E7B4, D_8010F580 + 219, 0x1AE, 11);
        break;
    case 1:
        func_80068A20(D_8009E7C0, D_8010F580 + 206, 0x1AE, 11);
        func_80068A20(D_8009E7CC, D_8010F580 + 219, 0x1AE, 11);
        break;
    }
}
